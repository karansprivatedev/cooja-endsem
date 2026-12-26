# Task 11: Get route information in an RPL Cooja simulation

## Objective
Inspect the available IPv6/RPL routing state and explain what the chosen RPL mode stores locally.

## Recommended upstream references
- [`rpl-border-router/webserver.c`](../../cooja-simulator/contiki-ng/examples/rpl-border-router/webserver/webserver.c) iterates neighbor entries, route entries, and source-routing links when available.
- [`uip-ds6-route.h`](../../cooja-simulator/contiki-ng/os/net/ipv6/uip-ds6-route.h) declares the route-table iteration API.
- [RPL mode documentation](../../cooja-simulator/contiki-ng/doc/programming/RPL.md)
- [`rpl_route_info.c`](rpl_route_info.c) is a local route-table iteration exercise.

## Important mode caveat
The default RPL-Lite implementation is non-storing and does not maintain ordinary per-node downward routes; `uip_ds6_route_head()` can therefore return `NULL`. To demonstrate stored route entries, select RPL-Classic (`MAKE_ROUTING = MAKE_ROUTING_RPL_CLASSIC`) with storing mode and inspect the root after nodes have joined. The root may also expose source-routing topology in non-storing mode, which is a different data structure from the DS6 route table.

## Instructions
1. Begin with the RPL-UDP Cooja scenario to form a DAG.
2. For the default RPL-Lite run, expect the local DS6 route iteration to be empty; record that result rather than treating it as a failed simulation.
3. For stored routes, configure the project to use RPL-Classic storing mode, rebuild the mote types, and run a root plus client motes.
4. Run the local route example on the root after the network has had time to join; inspect its output and compare with Cooja's topology.
5. If using the border-router webserver, build that application with a compatible RPL setup and visit its routes page as documented by the example; the standard RPL-UDP network is stand-alone and is not itself the border-router web UI.

## Expected result
Report the route entries when supported, or explain why the route table is empty under non-storing RPL-Lite. Keep neighbor entries, DS6 routes, and RPL source-routing topology distinct.
