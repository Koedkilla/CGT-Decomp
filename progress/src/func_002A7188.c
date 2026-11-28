struct callout { u8 pad[0x20]; };
struct sppp {
    u8 pad0[0x14];
    char if_xname[0x114];
    struct sppp *pp_next;
    u32 pp_flags;
    u8 pad130[0x34];
    s32 state[5];
    u8 pad178[0x38];
    struct callout ch[5];
    struct callout pap_my_up_ch;
    u8 pad270[0x2C];
    u32 lcp_protos;
};

extern struct sppp *D_006350E8;
extern struct callout D_006350F0;

void func_0029D8B0(struct callout *c);

void func_002A7188(struct sppp *sp)
{
    struct sppp **q, *p;
    int i;

    for (q = &D_006350E8; (p = *q); q = &p->pp_next)
        if (p == sp) {
            *q = p->pp_next;
            break;
        }

    if (!D_006350E8)
        func_0029D8B0(&D_006350F0);

    for (i = 0; i < 5; i++)
        func_0029D8B0(&sp->ch[i]);
    func_0029D8B0(&sp->pap_my_up_ch);
}
