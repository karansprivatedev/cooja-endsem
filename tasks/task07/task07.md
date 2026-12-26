# Task 7: Access node ID in Contiki-NG

## Objective
Print the Contiki node identifier and distinguish it from the link-layer address and Cooja GUI mote ID.

## Recommended upstream references
- [`node-id.h`](../../cooja-simulator/contiki-ng/os/sys/node-id.h): declares the 16-bit `node_id` and `node_id_init()`.
- [`hello-world.c`](../../cooja-simulator/contiki-ng/examples/hello-world/hello-world.c): minimal application to which a print can be added.
- [`rpl-udp/udp-client.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c): demonstrates a network application; platform startup logs also print node identity.

## Important distinction
`node_id` is a 16-bit Contiki identifier initialized from the link-layer address by `node_id_init()` (or deployment configuration). `linkaddr_node_addr` is the complete link-layer address. Cooja's Mote ID is a simulator setting. Do not assume all three are numerically identical.

## Instructions
1. Open `hello-world.c` or the local [`node_id_example.c`](node_id_example.c).
2. To read the node ID in application code, include `sys/node-id.h` and print `node_id` after node initialization. If using `linkaddr_node_addr`, print its bytes separately as a link-layer address.
3. Compile as a Cooja or Sky mote and add multiple motes.
4. Start the simulation and inspect Mote output. Compare the printed identifier with the ID shown in the Network panel; document any difference.

## Expected result
Each mote reports the identifier available to its application. The supplied local code prints the link-layer address, not the 16-bit `node_id`.
