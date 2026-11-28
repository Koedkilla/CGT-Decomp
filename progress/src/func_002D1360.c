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
    ifp->ec_multiaddrs = NULL;
    ifp->if_broadcastaddr = D_0055EDD8;
}

extern char D_00636260[];
extern char D_0055EDE0[];

char *func_002D0538(u8 *ap) {
    char *cp = D_00636260;
    s32 i;

    for (i = 0; i < 6; i++) {
        *cp++ = D_0055EDE0[*ap >> 4];
        *cp++ = D_0055EDE0[*ap++ & 0xf];
        *cp++ = ':';
    }
    *--cp = 0;
    return D_00636260;
}

typedef struct Obj2D12D0 {
    u8 pad0[8];
    s32 flags;
    u8 padC[0x204 - 0xC];
    s32 unk204;
    s32 unk208;
} Obj2D12D0;

s32 func_002D0EF0(Obj2D12D0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);

s32 func_002D12D0(Obj2D12D0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10) {
    s32 ret = func_002D0EF0(a0, a1, a2, a4, a5, a6, a7, a8, a9, a10);
    if (ret != 0) {
        if (a3 != a2) {
            a0->unk208 = a3;
            a0->unk204 = a3;
            a0->flags |= 0x20000;
        }
    }
    return ret;
}

typedef struct BitRef {
    u32 *word;
    u32 bit;
} BitRef;

typedef struct Obj2D1360A {
    u8 pad0[0x250];
    u32 *bitmap;
} Obj2D1360A;

typedef struct Obj2D1360B {
    u8 pad0[0x1F4];
    u32 index;
} Obj2D1360B;

void func_002D1360(Obj2D1360A *a, Obj2D1360B *b, s32 set) {
    BitRef r;
    r.word = &a->bitmap[b->index >> 5];
    r.bit = b->index & 0x1F;
    if (set) {
        *r.word |= 1 << r.bit;
    } else {
        *r.word &= ~(1 << r.bit);
    }
}
