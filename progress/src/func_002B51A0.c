/* NetBSD-derived TCP/IP stack (netinet/in.c), built with EE-GCC 2.9-991111 -O2 -G0 */
typedef u32 in_addr_t;

/* packed as in NetBSD: that is what keeps a by-value in_addr argument on the stack */
struct in_addr {
    in_addr_t s_addr;
} __attribute__((__packed__));

struct in_ifaddr {
    u8 pad0[0x38];
    u32 ia_net;                /* 0x38 */
    u32 ia_netmask;            /* 0x3C */
    u32 ia_subnet;             /* 0x40 */
    u32 ia_subnetmask;         /* 0x44 */
    u8 pad48[0xC];
    struct in_ifaddr *ia_next; /* 0x54 */
};

extern s32 D_0055D1B8;               /* subnetsarelocal */
extern struct in_ifaddr *D_0055E1A8; /* in_ifaddr */

/* in_localaddr */
s32 func_002B51A0(struct in_addr in) {
    struct in_ifaddr *ia;

    if (D_0055D1B8) {
        for (ia = D_0055E1A8; ia != 0; ia = ia->ia_next)
            if ((in.s_addr & ia->ia_netmask) == ia->ia_net)
                return (1);
    } else {
        for (ia = D_0055E1A8; ia != 0; ia = ia->ia_next)
            if ((in.s_addr & ia->ia_subnetmask) == ia->ia_subnet)
                return (1);
    }
    return (0);
}
