typedef struct EtherMulti {
    u8 enm_addrlo[6];
    u8 enm_addrhi[6];
    void *enm_ec;
    u32 enm_refcount;
    void *le_next;
    void *le_prev;
} EtherMulti;

typedef struct Ethercom {
    u8 pad[0x100];
    EtherMulti *ec_multiaddrs;
    s32 ec_multicnt;
} Ethercom;

s32 func_002A48C8(void);
void func_002A4920(s32 s);
s32 func_002D0710(void *sa, u8 *lo, u8 *hi);
s32 func_003547E8(const void *a, const void *b, u32 n);
void func_00299800(void *p);

s32 func_002D0988(u8 *ifr, Ethercom *ec) {
    EtherMulti *enm;
    u8 addrlo[6];
    u8 addrhi[6];
    s32 s = func_002A48C8(), error;

    error = func_002D0710(ifr + 0x10, addrlo, addrhi);
    if (error != 0) {
        func_002A4920(s);
        return error;
    }
    for (enm = ec->ec_multiaddrs;
         enm != NULL && (func_003547E8(enm->enm_addrlo, addrlo, 6) != 0 ||
                         func_003547E8(enm->enm_addrhi, addrhi, 6) != 0);
         enm = enm->le_next)
        ;
    if (enm == NULL) {
        func_002A4920(s);
        return 6;
    }
    if (--enm->enm_refcount != 0) {
        func_002A4920(s);
        return 0;
    }
    do {
        if (enm->le_next != NULL)
            ((EtherMulti *)enm->le_next)->le_prev = enm->le_prev;
        *(void **)enm->le_prev = enm->le_next;
    } while (0);
    func_00299800(enm);
    ec->ec_multicnt--;
    func_002A4920(s);
    return 126;
}
