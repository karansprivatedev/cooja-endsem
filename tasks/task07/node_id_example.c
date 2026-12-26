#include "contiki.h"
#include "net/linkaddr.h"

PROCESS(node_id_process, "node id demo");
AUTOSTART_PROCESSES(&node_id_process);

PROCESS_THREAD(node_id_process, ev, data)
{
  static struct etimer timer;

  PROCESS_BEGIN();

  etimer_set(&timer, 3 * CLOCK_SECOND);

  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&timer));

    printf("Node address: ");
    for(int i = 0; i < LINKADDR_SIZE; i++) {
      printf("%02x", linkaddr_node_addr.u8[i]);
    }
    printf("\n");

    etimer_reset(&timer);
  }

  PROCESS_END();
}
