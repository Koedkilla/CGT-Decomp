/* NetBSD-derived TCP/IP stack (netinet/if_arp.c), built with EE-GCC 2.9-991111 -O2 -G0 */
struct ifqueue {
    void *ifq_head;
    void *ifq_tail;
    s32 ifq_len;
    s32 ifq_maxlen;
    s32 ifq_drops;
};

extern struct ifqueue D_0055D0D0; /* arpintrq */
extern s32 D_0055D0EC;            /* arpinit_done */
extern s32 D_0055D0F0;            /* myip_initialized */
extern s32 D_0055D0F4;            /* revarp_in_progress */
extern s32 D_0055D0F8;            /* myip_ifp */
extern s32 D_0055D180;            /* llinfo_arp.lh_first */
extern s32 D_0055D184;
extern s32 D_0055D188;
extern s32 D_0055D18C;
extern s32 D_0055D1B0;            /* arp_locked */

void *func_004C7374(void *, s32, u32);          /* memset */

#define LIST_INIT(first) do { (first) = 0; } while (0)

/* resets the ARP module's globals */
void func_002B50E8(void) {
    D_0055D188 = D_0055D184 = D_0055D18C = 0;
    D_0055D1B0 = 0;
    D_0055D0EC = 0;
    func_004C7374(&D_0055D0D0, 0, sizeof(D_0055D0D0));
    D_0055D0D0.ifq_maxlen = 50;
    LIST_INIT(D_0055D180);
    D_0055D0F0 = 0;
    D_0055D0F4 = 0;
    D_0055D0F8 = 0;
}
