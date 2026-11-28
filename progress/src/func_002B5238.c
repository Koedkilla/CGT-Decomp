/* NetBSD-derived TCP/IP stack (netinet/in.c), built with EE-GCC 2.9-991111 -O2 -G0 */
typedef u32 in_addr_t;

/* packed as in NetBSD: that is what keeps a by-value in_addr argument on the stack */
struct in_addr {
    in_addr_t s_addr;
} __attribute__((__packed__));

u32 func_0029DFD0(u32) __attribute__((const)); /* htonl */

#define __IPADDR(x) ((u32)func_0029DFD0((u32)(x)))
#define IN_CLASSA(i) (((u32)(i) & __IPADDR(0x80000000)) == __IPADDR(0x00000000))
#define IN_CLASSA_NET __IPADDR(0xff000000)
#define IN_CLASSA_NSHIFT 24
#define IN_CLASSD(i) (((u32)(i) & __IPADDR(0xf0000000)) == __IPADDR(0xe0000000))
#define IN_MULTICAST(i) IN_CLASSD(i)
#define IN_EXPERIMENTAL(i) (((u32)(i) & __IPADDR(0xf0000000)) == __IPADDR(0xf0000000))
#define IN_LOOPBACKNET 127

/* in_canforward */
s32 func_002B5238(struct in_addr in) {
    u32 net;

    if (IN_EXPERIMENTAL(in.s_addr) || IN_MULTICAST(in.s_addr))
        return (0);
    if (IN_CLASSA(in.s_addr)) {
        net = in.s_addr & IN_CLASSA_NET;
        if (net == 0 || net == __IPADDR(IN_LOOPBACKNET << IN_CLASSA_NSHIFT))
            return (0);
    }
    return (1);
}
