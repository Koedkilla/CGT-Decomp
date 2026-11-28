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

typedef struct EtherMulti {
    u8 enm_addrlo[6];
    u8 enm_addrhi[6];
    void *enm_ec;
    u32 enm_refcount;
    void *le_next;
    void *le_prev;
} EtherMulti;

typedef struct Ethercom {
    u8 pad0[0xF0];
    SockaddrDl *if_sadl;
    u8 *if_broadcastaddr;
    u8 padF8[0x100 - 0xF8];
    EtherMulti *ec_multiaddrs;
    s32 ec_multicnt;
} Ethercom;

s32 func_002A48C8(void);
void func_002A4920(s32 s);
void func_00299800(void *p);
void *memset(void *, int, unsigned int) __attribute__((alias("func_004C7374")));

void func_002D0668(Ethercom *ec) {
    SockaddrDl *sdl = ec->if_sadl;
    EtherMulti *enm;
    s32 s;

    s = func_002A48C8();
    while ((enm = ec->ec_multiaddrs) != NULL) {
        do {
            if (enm->le_next != NULL)
                ((EtherMulti *)enm->le_next)->le_prev = enm->le_prev;
            *(void **)enm->le_prev = enm->le_next;
        } while (0);
        func_00299800(enm);
        ec->ec_multicnt--;
    }
    func_002A4920(s);
    __builtin_memset(sdl->sdl_data + sdl->sdl_nlen, 0, 6);
    sdl->sdl_alen = 0;
    sdl->sdl_type = 0;
}
