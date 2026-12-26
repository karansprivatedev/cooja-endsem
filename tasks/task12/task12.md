# Task 12: Count forwarding and receiving in an RPL Cooja simulation

## Objective
Measure application request/reply traffic and distinguish it from packets forwarded by intermediate routers.

## Recommended examples
- [`rpl-req-resp/sim.csc`](../../cooja-simulator/contiki-ng/examples/benchmarks/rpl-req-resp/sim.csc) and [`rpl-req-resp/node.c`](../../cooja-simulator/contiki-ng/examples/benchmarks/rpl-req-resp/node.c): a benchmark where the root sends UDP requests to nodes and logs requests/responses.
- [`rpl-udp-cooja.csc`](../../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc), [`udp-client.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c), and [`udp-server.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-server.c): simpler root/client traffic with application TX/RX statistics.
- [`rpl_traffic_counter.c`](rpl_traffic_counter.c): local example counting application send calls and UDP callback receives.

## Important distinction
An application TX counter counts calls to the application send function; an RX counter counts packets delivered to that application's UDP callback. Neither counts every packet forwarded by an intermediate RPL router. Forwarding counters require instrumentation at the IPv6 forwarding/network layer or careful Cooja packet-event analysis, with a defined policy for retransmissions and RPL control messages.

## Instructions
1. Open the benchmark `sim.csc` to inspect its eight-node topology and configured root/deployment mapping. Use its matching Makefile and project configuration; do not treat it as a generic UDP example without its deployment setup.
2. Start the simulation and inspect Mote output for `Sending request`, `Received request`, `Sending response`, and `Received response` logs.
3. For a simpler setup, run RPL-UDP and compare the client/server application logs and their TX/RX counts.
4. To demonstrate forwarding, place nodes in a multi-hop topology and use Cooja Timeline/Radio messages to observe the same packet traversing relays. Count relayed transmissions separately from application send/receive totals.
5. State what your counters include: application data only, or also RPL control traffic/retries.

## Expected result
A clearly labeled application TX/RX count and, if required, a separate forwarding estimate supported by observed relay transmissions. Do not label application TX/RX values as forwarding counts.
