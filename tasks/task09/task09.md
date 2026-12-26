# Task 9: RPL-based neighbor discovery in Contiki-NG and Cooja

## Objective
Explain how RPL discovers the DAG and neighbors, then observe the process in Cooja.

## Recommended references/examples
- [RPL protocol documentation](../../cooja-simulator/contiki-ng/doc/programming/RPL.md)
- [Running an RPL network in Cooja](../../cooja-simulator/contiki-ng/doc/tutorials/Running-a-RPL-network-in-Cooja.md)
- [`rpl-udp-cooja.csc`](../../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-cooja.csc)
- [`udp-server.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-server.c) and [`udp-client.c`](../../cooja-simulator/contiki-ng/examples/rpl-udp/udp-client.c)

## How it works
RPL uses ICMPv6 control messages. A root advertises DAG information with DIOs; a node seeking a DAG may send DIS solicitations. A node that joins evaluates candidate parents using the objective function and link metrics, then maintains a preferred parent. DAO messages advertise downward reachability when applicable. In RPL-Lite the topology is non-storing; do not expect a normal per-node downward route table.

## Instructions
1. Open the RPL-UDP Cooja scenario and optionally reduce it to a small network.
2. Start the simulation. Use the Network panel's radio-environment view, Radio messages, and Timeline to inspect exchanges and connectivity.
3. Filter Mote output by `RPL` if RPL logs are enabled, or by `App` to see client/root traffic. Application logs show when a node becomes reachable and sends data; they are not a complete listing of all neighbors or all RPL control packets.
4. Compare a tightly clustered topology with a sparse multi-hop layout and note changes in parent/connectivity behavior.

## Local code caveat
[`rpl_neighbor_discovery.c`](rpl_neighbor_discovery.c) reports whether routing considers the node reachable and obtains the root address. It does not enumerate neighbors, expose the selected parent, or independently log each DIO/DIS. Use the upstream scenario and Cooja packet views for those observations.

## Expected result
Describe DIO/DIS/DAO roles and show evidence of DAG formation, connectivity, and packet exchange in Cooja.
