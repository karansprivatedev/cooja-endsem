# Task 3: Simulate unicast messages between 6 devices

## Objective
Send a packet to one specific receiver and verify that other motes do not accept it as their packet.

## Recommended examples
- [`nullnet-unicast.csc`](../../cooja-simulator/contiki-ng/examples/nullnet/nullnet-unicast.csc) and [`nullnet-unicast.c`](../../cooja-simulator/contiki-ng/examples/nullnet/nullnet-unicast.c): direct link-layer unicast.
- [`rpl-udp-cooja.csc`](../../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc): IPv6/UDP unicast routed through RPL to a root.

## Instructions: direct link-layer unicast
1. Open `examples/nullnet/nullnet-unicast.csc` in Cooja. This supplied scenario contains 3 motes running the same firmware.
2. Add 3 more motes of the same type to make 6 total. Keep the motes within radio range.
3. The firmware's destination is the link-layer address `01:00:00:00:00:00:00:00`. Check the mote addresses in the output/Network panel and ensure one mote has this address. If not, change `dest_addr` in `nullnet-unicast.c` to the intended receiver's address and recompile the mote type.
4. Start the simulation and inspect Mote output and **Tools → Radio messages**. The designated mote should log received payloads; senders should log the unicast destination.
5. Save the six-mote scenario as a new `.csc`.

## Alternative: routed unicast
Use the RPL-UDP scenario when the task is intended to demonstrate multi-hop IPv6 unicast. It starts with one server/root and 15 clients; retain the root and 5 clients to make six devices. Clients send to the RPL root and the root echoes replies.

## Important distinction
NullNet example = direct link-layer unicast; RPL-UDP example = routed UDP unicast. Neither is a full mesh where every mote independently sends to every other mote.
