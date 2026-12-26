# Contiki-NG examples matched to the lab tasks

Examples are under `cooja-simulator/contiki-ng/examples/`. Open an existing
`.csc` from Cooja with **File → Open simulation**; Cooja builds the mote
firmware defined in that scenario. When a task requires a different node
count, add or remove motes in the Network panel and save a new `.csc` copy.

| Task | Recommended upstream example(s) | How it fits / important caveat |
|---|---|---|
| 1. Basic Cooja scenario | [`hello-world/hello-world.c`](../cooja-simulator/contiki-ng/examples/hello-world/hello-world.c), [Cooja tutorial](../cooja-simulator/contiki-ng/doc/tutorials/Running-Contiki-NG-in-Cooja.md) | A minimal firmware that prints repeatedly. It is a starting mote application, not a ready-made network scenario. |
| 2. Multiple Sky motes and console logs | [`rpl-udp/rpl-udp-sky.csc`](../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-sky.csc), [`rpl-udp/udp-server.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-server.c), [`rpl-udp/udp-client.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c), [`hello-world/hello-world.c`](../cooja-simulator/contiki-ng/examples/hello-world/hello-world.c) | The ready Sky scenario has 1 server + 7 clients (8 motes). Remove 3 clients for a 5-mote demonstration. For only periodic console output without networking, compile `hello-world.c` as a Sky mote and add multiple instances. |
| 3. Unicast between 6 devices | [`nullnet/nullnet-unicast.csc`](../cooja-simulator/contiki-ng/examples/nullnet/nullnet-unicast.csc), [`nullnet/nullnet-unicast.c`](../cooja-simulator/contiki-ng/examples/nullnet/nullnet-unicast.c), or [`rpl-udp/rpl-udp-cooja.csc`](../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc) | NullNet demonstrates direct link-layer unicast; its scenario starts with 3 motes and the code targets link-layer address `01:00:00:00:00:00:00:00`. Add 3 motes and confirm that address belongs to the intended receiver. RPL-UDP instead demonstrates routed IPv6/UDP unicast; its scenario starts with 1 root + 15 clients, so reduce it to 1 + 5. |
| 4. Broadcast between 7 devices | [`nullnet/nullnet-broadcast.csc`](../cooja-simulator/contiki-ng/examples/nullnet/nullnet-broadcast.csc), [`nullnet/nullnet-broadcast.c`](../cooja-simulator/contiki-ng/examples/nullnet/nullnet-broadcast.c) | This is link-layer broadcast. Its scenario starts with 3 motes; add 4, placing them within radio range. [`multicast/multicast.csc`](../cooja-simulator/contiki-ng/examples/multicast/multicast.csc) is a different, IPv6 multicast/RPL example with 16 motes and distinct root, forwarder, and sink firmware. |
| 5. IoT architecture and protocols | [`doc/programming/IPv6.md`](../cooja-simulator/contiki-ng/doc/programming/IPv6.md), [`doc/programming/RPL.md`](../cooja-simulator/contiki-ng/doc/programming/RPL.md), [`doc/programming/CoAP.md`](../cooja-simulator/contiki-ng/doc/programming/CoAP.md), [`mqtt-client/README.md`](../cooja-simulator/contiki-ng/examples/mqtt-client/README.md) | A study task, not one runnable example. Use the docs to map IEEE 802.15.4/6LoWPAN, IPv6/RPL, UDP, CoAP, and MQTT to their layers. |
| 6. CoAP | [`coap/coap-example-server/coap-example-server.c`](../cooja-simulator/contiki-ng/examples/coap/coap-example-server/coap-example-server.c), [`coap/coap-example-server/resources/`](../cooja-simulator/contiki-ng/examples/coap/coap-example-server/resources), [`coap/coap-example-client/coap-example-client.c`](../cooja-simulator/contiki-ng/examples/coap/coap-example-client/coap-example-client.c), [`coap/coap-example-client/coap-example-observe-client.c`](../cooja-simulator/contiki-ng/examples/coap/coap-example-client/coap-example-observe-client.c) | The server exposes `/.well-known/core` and example resources. The client’s server address is hard-coded for a particular Cooja mote ID; update it if the server's ID differs. Sensor resources depend on platform sensor support. |
| 7. Read node identity | [`os/sys/node-id.h`](../cooja-simulator/contiki-ng/os/sys/node-id.h), [`hello-world/hello-world.c`](../cooja-simulator/contiki-ng/examples/hello-world/hello-world.c), [`rpl-udp/udp-client.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c) | Contiki-NG distinguishes the 16-bit `node_id`, the link-layer `linkaddr_node_addr`, and Cooja's GUI mote ID. They may be related but are not interchangeable identifiers. |
| 8. RPL with five devices | [`rpl-udp/rpl-udp-cooja.csc`](../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc), [`rpl-udp/README.md`](../cooja-simulator/contiki-ng/examples/rpl-udp/README.md), [`rpl-udp/udp-server.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-server.c), [`rpl-udp/udp-client.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c) | The Cooja scenario has 1 server/root + 15 clients. For five devices, retain 1 root/server and 4 client motes. The Sky scenario is a separate 8-node hardware-emulation example. |
| 9. RPL neighbor discovery | [`rpl-udp/rpl-udp-cooja.csc`](../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc), [RPL in Cooja tutorial](../cooja-simulator/contiki-ng/doc/tutorials/Running-a-RPL-network-in-Cooja.md), [RPL docs](../cooja-simulator/contiki-ng/doc/programming/RPL.md) | Inspect RPL control traffic and topology in Mote output, Radio messages, and Timeline. The local `rpl_neighbor_discovery.c` only reports DAG reachability; it does not enumerate neighbors or log every DIO/DIS. |
| 10. IPv6 address/integer representation | [`os/net/ipv6/uip.h`](../cooja-simulator/contiki-ng/os/net/ipv6/uip.h), [`os/net/ipv6/uiplib.h`](../cooja-simulator/contiki-ng/os/net/ipv6/uiplib.h), [`nat64/nat64-dns-client.c`](../cooja-simulator/contiki-ng/examples/nat64/nat64-dns-client.c) | There is no single ordinary integer representation for all 128 IPv6 bits. Use `uip_ipaddr_t`; an extracted 32-bit value is only a chosen portion of the address. |
| 11. RPL route information | [`rpl-border-router/webserver/webserver.c`](../cooja-simulator/contiki-ng/examples/rpl-border-router/webserver/webserver.c), [`os/net/ipv6/uip-ds6-route.h`](../cooja-simulator/contiki-ng/os/net/ipv6/uip-ds6-route.h), [RPL docs](../cooja-simulator/contiki-ng/doc/programming/RPL.md) | The border-router webserver iterates neighbors/routes/source-routing links. Default RPL-Lite is non-storing and has no ordinary per-node downward route table; route iteration may be empty. To see stored routes, use RPL-Classic storing mode and inspect the root. |
| 12. Forwarding/receiving counts | [`benchmarks/rpl-req-resp/sim.csc`](../cooja-simulator/contiki-ng/examples/benchmarks/rpl-req-resp/sim.csc), [`benchmarks/rpl-req-resp/node.c`](../cooja-simulator/contiki-ng/examples/benchmarks/rpl-req-resp/node.c), [`rpl-udp/udp-client.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c), [`rpl-udp/udp-server.c`](../cooja-simulator/contiki-ng/examples/rpl-udp/udp-server.c) | `rpl-req-resp` logs application requests/responses and uses an 8-node Cooja scenario. App TX/RX counters do not measure transit forwarding. Use the Cooja Timeline/Radio messages or add forwarding-layer instrumentation for that metric. |

## Run a source example from the command line

From the Contiki-NG directory, build an example for Cooja (the corresponding
example `Makefile` must define that project):

```sh
cd cooja-simulator/contiki-ng
make -C examples/rpl-udp TARGET=cooja
```

To open Cooja itself, run `./gradlew run` from
`cooja-simulator/contiki-ng/tools/cooja`. For an existing scenario, prefer
**File → Open simulation**; Cooja reads the source and compile command from
the `.csc` file.

The small C files under `tasks/task07` through `tasks/task12` are teaching
examples, not upstream applications. They need to be built as a Contiki-NG
project before adding them as custom firmware in Cooja. Prefer the upstream
scenario listed above when it covers the task.
