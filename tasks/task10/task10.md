# Task 10: Convert an IP address to an integer in Contiki-NG/Cooja

## Objective
Understand how an IPv6 address is represented and how to extract a selected numeric portion.

## Recommended references/examples
- [`uip.h`](../../cooja-simulator/contiki-ng/os/net/ipv6/uip.h) defines `uip_ipaddr_t` and IPv6 helpers.
- [`uiplib.h`](../../cooja-simulator/contiki-ng/os/net/ipv6/uiplib.h) provides address parsing/formatting helpers.
- [`nat64-dns-client.c`](../../cooja-simulator/contiki-ng/examples/nat64/nat64-dns-client.c) demonstrates constructing, resolving, and logging IPv6 addresses.
- [`ip_to_integer.c`](ip_to_integer.c) is a local exercise that extracts the final four address bytes.

## Important note
An IPv6 address is 128 bits; there is no lossless conversion to a standard 32-bit integer. The local code combines only bytes 12–15 into a `uint32_t`, which represents only the low 32 bits of the sample address. Use `uip_ipaddr_cmp()` for comparisons and the address helpers for parsing/printing rather than converting addresses merely to compare them.

## Instructions
1. Read the IPv6 type/helpers and inspect the NAT64 example's address creation and logging.
2. Run `ip_to_integer.c` as a Contiki-NG application in Cooja if studying the local code.
3. Change the sample IPv6 address and print both the full address and the extracted 32-bit value.
4. Explain which bytes contributed to the number and why it is not the complete IPv6 address.

## Expected result
Correctly describe the 128-bit representation and demonstrate an explicitly partial 32-bit extraction.
