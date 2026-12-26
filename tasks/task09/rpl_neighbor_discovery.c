#include "contiki.h"
#include "net/routing/routing.h"
#include "net/netstack.h"
#include "sys/log.h"

#define LOG_MODULE "RPL-NBR"
#define LOG_LEVEL LOG_LEVEL_INFO

PROCESS(rpl_neighbor_process, "RPL DAG reachability demo");
AUTOSTART_PROCESSES(&rpl_neighbor_process);

PROCESS_THREAD(rpl_neighbor_process, ev, data)
{
  static struct etimer timer;
  uip_ipaddr_t root_ipaddr;

  PROCESS_BEGIN();

  etimer_set(&timer, 10 * CLOCK_SECOND);

  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&timer));

    if(NETSTACK_ROUTING.node_is_reachable() &&
       NETSTACK_ROUTING.get_root_ipaddr(&root_ipaddr)) {
      printf("Connected to DAG root\n");
    } else {
      printf("No RPL DAG/root route is available yet\n");
    }

    etimer_reset(&timer);
  }

  PROCESS_END();
}
