typedef struct Sppp {
    u8 pad0[0x14];
    char ifname[0x118];      /* 0x014 */
    s32 pp_flags;            /* 0x12C */
    u8 pad130[0x30];
    s32 pp_phase;            /* 0x160 */
    u8 pad164[0x2C];
    s32 rst_counter_chap;    /* 0x190 */
    u8 pad194[0x108];
    s32 lcp_protos;          /* 0x29C */
    u8 pad2A0[0x3F9E];
    u16 hisauth_flags;       /* 0x423E */
    u8 pad4240[4];
    s32 lcp_max_configure;   /* 0x4244 */
} Sppp;

extern char D_005FD068[];
extern char D_005FD078[];
extern char D_005FD088[];
extern char D_005FD090[];
extern char D_005FD0B8[];

void func_002A0890(s32 level, char *fmt, ...);
s32 func_002A48C8(void);
void func_002A4920(s32 x);
void func_002ADDD8(Sppp *sp);

void func_002AC3C0(Sppp *sp)
{
    s32 i, x;

    i = 0;
    sp->rst_counter_chap = sp->lcp_max_configure;
    func_002A0890(7, D_005FD068, sp->ifname,
                  sp->pp_phase == 4 ? D_005FD078 : D_005FD088);
    if ((sp->hisauth_flags & 2) == 0)
        func_002A0890(7, D_005FD090, i);
    else
        func_002A0890(7, D_005FD0B8);

    x = func_002A48C8();
    sp->lcp_protos |= 0x10;
    if (sp->pp_flags & 0x10) {
        func_002A4920(x);
        return;
    }
    func_002A4920(x);
    if (sp->pp_phase != 4)
        func_002ADDD8(sp);
}
