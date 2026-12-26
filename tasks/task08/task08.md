# Task 8: Study RPL and simulate a five-device RPL network

## Objective
Explain RPL topology formation and run a root plus four client motes in Cooja.

## Recommended examples
- [`rpl-udp-cooja.csc`](../../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc): ready Cooja network.
- [`udp-server.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-server.c): starts the DAG root and UDP server.
- [`udp-client.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c): waits for RPL reachability, then sends UDP requests to the root.
- [RPL docs](../../cooja-simulator/contiki-ng/doc/programming/RPL.md) and [RPL Cooja tutorial](../../cooja-simulator/contiki-ng/doc/tutorials/Running-a-RPL-network-in-Cooja.md).

## Study notes
RPL (RFC 6550) builds a DODAG rooted at a designated node. DIO messages advertise DAG information, DIS messages solicit it, and DAO messages convey downward reachability in modes that support it. Nodes select a preferred parent based on the objective function and link metrics. Contiki-NG defaults to RPL-Lite, which is non-storing.

## Instructions
1. Open `examples/rpl-udp/rpl-udp-cooja.csc` in Cooja.
2. The supplied scenario has 16 motes: one server/root and 15 clients. Remove 11 clients so the simulation has exactly five motes: one root and four clients.
3. Keep clients within radio reach of one another/root, or arrange a multi-hop line while preserving a path to the root.
4. Start the simulation and allow the DAG to form. Filter Mote output by `App`; clients should eventually report sending requests and the root should log received requests/replies.
5. Inspect topology in the Network panel and packet exchanges in Radio messages/Timeline.
6. Save the five-mote scenario separately.

## Local teaching code
[`udp_server.c`](udp_server.c) and [`udp_client.c`](udp_client.c) are task-folder copies for study; the upstream versions above are the maintained examples and should be preferred when creating Cooja mote types.

## Expected result
A five-mote RPL network (one root, four clients) forms and carries UDP traffic. Distinguish routing control traffic from application UDP messages.
