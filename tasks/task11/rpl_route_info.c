#include "contiki.h"
#include "net/ipv6/uip-ds6-route.h"

static void print_route(const uip_ipaddr_t *dest, const uip_ipaddr_t *nexthop)
{
  printf("Route to: ");
  for(int i = 0; i < 16; i++) {
    printf("%02x", dest->u8[i]);
  }
  printf(" via: ");
  for(int i = 0; i < 16; i++) {
    printf("%02x", nexthop->u8[i]);
  }
  printf("\n");
}

PROCESS(rpl_route_process, "RPL route info");
AUTOSTART_PROCESSES(&rpl_route_process);

PROCESS_THREAD(rpl_route_process, ev, data)
{
  static struct etimer timer;
  uip_ds6_route_t *route;

  PROCESS_BEGIN();

  etimer_set(&timer, 30 * CLOCK_SECOND);

  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&timer));

    route = uip_ds6_route_head();
    if(route == NULL) {
      printf("No DS6 routes available (expected with non-storing RPL-Lite)\n");
    }
    for(; route != NULL; route = uip_ds6_route_next(route)) {
      print_route(&route->ipaddr, uip_ds6_route_nexthop(route));
    }

    etimer_reset(&timer);
  }

  PROCESS_END();
}
