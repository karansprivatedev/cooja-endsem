#include "contiki.h"
#include "net/ip/uip.h"

PROCESS(ip_int_process, "convert IPv6 to integer");
AUTOSTART_PROCESSES(&ip_int_process);

static uint32_t ipv6_u32_from_bytes(const uip_ipaddr_t *addr)
{
  return ((uint32_t)addr->u8[12] << 24) |
         ((uint32_t)addr->u8[13] << 16) |
         ((uint32_t)addr->u8[14] << 8) |
         (uint32_t)addr->u8[15];
}

PROCESS_THREAD(ip_int_process, ev, data)
{
  static struct etimer timer;
  uip_ipaddr_t ipaddr;

  PROCESS_BEGIN();

  uip_ip6addr(&ipaddr, 0xfd00, 0, 0, 0, 0, 0, 0, 1);

  etimer_set(&timer, 2 * CLOCK_SECOND);
  PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&timer));

  printf("IPv6 address extracted as uint32 = %lu\n",
         (unsigned long)ipv6_u32_from_bytes(&ipaddr));

  PROCESS_END();
}
