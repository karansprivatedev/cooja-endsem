#include "contiki.h"
#include "net/ipv6/simple-udp.h"
#include "net/routing/routing.h"
#include "net/netstack.h"
#include <stdio.h>
#include <string.h>

#define UDP_PORT 7777
#define SEND_INTERVAL (10 * CLOCK_SECOND)

static struct simple_udp_connection udp_conn;
static uint32_t tx_count = 0;
static uint32_t rx_count = 0;

PROCESS(traffic_counter_process, "traffic counter");
AUTOSTART_PROCESSES(&traffic_counter_process);

static void
udp_rx_callback(struct simple_udp_connection *c,
                const uip_ipaddr_t *sender_addr,
                uint16_t sender_port,
                const uip_ipaddr_t *receiver_addr,
                uint16_t receiver_port,
                const uint8_t *data,
                uint16_t datalen)
{
  rx_count++;
  printf("Application UDP RX count = %lu\n", (unsigned long)rx_count);
}

PROCESS_THREAD(traffic_counter_process, ev, data)
{
  static struct etimer timer;
  static char payload[32];
  uip_ipaddr_t dest_ipaddr;

  PROCESS_BEGIN();

  simple_udp_register(&udp_conn, UDP_PORT, NULL, UDP_PORT, udp_rx_callback);
  etimer_set(&timer, SEND_INTERVAL);

  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&timer));

    if(NETSTACK_ROUTING.node_is_reachable() &&
       NETSTACK_ROUTING.get_root_ipaddr(&dest_ipaddr)) {
      snprintf(payload, sizeof(payload), "count-%lu", (unsigned long)tx_count);
      simple_udp_sendto(&udp_conn, payload, strlen(payload), &dest_ipaddr);
      tx_count++;
      printf("Application UDP TX count = %lu\n", (unsigned long)tx_count);
    } else {
      printf("Network not ready, waiting for DAG connection\n");
    }

    etimer_reset(&timer);
  }

  PROCESS_END();
}
