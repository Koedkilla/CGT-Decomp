typedef struct SockaddrDl {
    u8 sdl_len;
    u8 sdl_family;
    u16 sdl_index;
    u8 sdl_type;
    u8 sdl_nlen;
    u8 sdl_alen;
    u8 sdl_slen;
    char sdl_data[12];
} SockaddrDl;

typedef struct Ifnet {
    u8 pad0[0x38];
    u8 if_type;
    u8 if_addrlen;
    u8 if_hdrlen;
    u8 pad3B[0x40 - 0x3B];
    unsigned long if_mtu;
    unsigned long if_metric;
    unsigned long if_baudrate;
    u8 pad58[0xC0 - 0x58];
    s32 (*if_output)();
    void (*if_input)();
    u8 padC8[0xF0 - 0xC8];
    SockaddrDl *if_sadl;
    u8 *if_broadcastaddr;
    u8 padF8[0x100 - 0xF8];
    void *ec_multiaddrs;
    s32 ec_multicnt;
} Ifnet;

s32 func_002CFB78();
void func_002D0158();
void func_002A05C0(void *src, void *dst, s32 len);
extern u8 D_0055EDD8[];

void func_002D05B0(Ifnet *ifp, u8 *lla) {
    SockaddrDl *sdl;

    ifp->if_type = 6;
    ifp->if_addrlen = 6;
    ifp->if_hdrlen = 14;
    ifp->if_mtu = 1500;
    ifp->if_output = func_002CFB78;
    ifp->if_input = func_002D0158;
    if (ifp->if_baudrate == 0)
        ifp->if_baudrate = 10000000;
    if ((sdl = ifp->if_sadl) != NULL && sdl->sdl_family == 18) {
        sdl->sdl_type = 6;
        sdl->sdl_alen = ifp->if_addrlen;
        func_002A05C0(lla, sdl->sdl_data + sdl->sdl_nlen, ifp->if_addrlen);
    }
    do {
        ifp->ec_multiaddrs = NULL;
    } while (0);
    ifp->if_broadcastaddr = D_0055EDD8;
}
