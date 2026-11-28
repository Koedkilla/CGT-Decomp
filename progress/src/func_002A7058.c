struct callout { u8 pad[0x20]; };
struct sppp;
struct cp {
    u16 proto; u8 protoidx; u8 flags; const char *name;
    void (*Up)(struct sppp *); void (*Down)(struct sppp *);
    void (*Open)(struct sppp *); void (*Close)(struct sppp *);
    void (*TO)(void *); void *rest[8];
};
struct sppp {
    u8 pad0[0x14];
    char if_xname[0x24];
    u8 if_type;
    u8 pad39[0x87];
    s32 (*if_output)();
    u8 padC4[0x48];
    s32 fastq_maxlen;
    u8 pad110[0x10];
    s32 cpq_maxlen;
    u8 pad124[4];
    struct sppp *pp_next;
    u32 pp_flags;
    u8 pad130[4];
    u16 pp_alivecnt;
    u16 pp_loopcnt;
    u32 pp_seq[5];
    u32 pp_rseq[5];
    s32 pp_phase;
    s32 state[5];
    u8 pad178[0x38];
    struct callout ch[5];
    struct callout pap_my_up_ch;
    u8 pad270[0x2C];
    u32 lcp_protos;
    u8 pad2A0[0x4B70];
    void (*pp_up)(struct sppp *);
    void (*pp_down)(struct sppp *);
};

extern struct sppp *D_006350E8;
extern struct callout D_006350F0;
extern const struct cp D_005FC240;

void func_0029D7D0(struct callout *c);
void func_0029D7E0(struct callout *c, int ticks, void (*fn)(void *), void *arg);
void func_002AD258(void *dummy);
s32 func_002A6C40();
void *func_004C7374(void *s, int c, u32 n);
void func_002A90E8(struct sppp *sp);
void func_002AA8C8(struct sppp *sp);
void func_002AB858(struct sppp *sp);
void func_002ACB48(struct sppp *sp);
void func_002AC0D0(struct sppp *sp);

void func_002A7058(struct sppp *sp) {
    int i;

    if (!D_006350E8) {
        func_0029D7D0(&D_006350F0);
        func_0029D7E0(&D_006350F0, 1000, func_002AD258, 0);
    }
    sp->pp_next = D_006350E8;
    D_006350E8 = sp;

    sp->if_type = 0x17;
    sp->if_output = func_002A6C40;
    sp->fastq_maxlen = 32;
    sp->cpq_maxlen = 20;
    sp->pp_loopcnt = 0;
    sp->pp_alivecnt = 0;
    func_004C7374(&sp->pp_seq[0], 0, sizeof(sp->pp_seq));
    func_004C7374(&sp->pp_rseq[0], 0, sizeof(sp->pp_rseq));
    sp->pp_phase = 0;
    sp->pp_up = D_005FC240.Up;
    sp->pp_down = D_005FC240.Down;
    func_002A90E8(sp);
    func_002AA8C8(sp);
    func_002AB858(sp);
    func_002ACB48(sp);
    func_002AC0D0(sp);
    for (i = 0; i < 5; i++)
        func_0029D7D0(&sp->ch[i]);
    func_0029D7D0(&sp->pap_my_up_ch);
}
