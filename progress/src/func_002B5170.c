/* NetBSD-derived TCP/IP stack (netinet/if_arp.c), built with EE-GCC 2.9-991111 -O2 -G0 */
extern s32 D_0055D1B0;            /* arp_locked */

s32 func_002A48C8(void);          /* splnet */
void func_002A4920(s32);          /* splx */

/* arp_unlock */
void func_002B5170(void) {
    s32 s;

    s = func_002A48C8();
    D_0055D1B0--;
    func_002A4920(s);
}
