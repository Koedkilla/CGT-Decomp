typedef struct ChapHdr {
    u8 code;
    u8 id;
    u16 len;
} __attribute__((packed)) ChapHdr;

typedef struct Mbuf {
    struct Mbuf *m_next;
    struct Mbuf *m_nextpkt;
    u8 *m_data;
    s32 m_len;
    s16 m_type;
    s16 m_flags;
    void *m_rcvif;
    s32 m_pktlen;
} Mbuf;

typedef struct MD5Ctx {
    u32 state[4];
    u32 count[2];
    u8 buffer[64];
} MD5Ctx;

typedef struct PppCtx {
    u8 pad0[0x14];
    char ifname[0x118];        /* 0x14 */
    u32 flags;                 /* 0x12C */
    u8 pad130[0x44];
    s32 phase;                 /* 0x174 */
    u8 pad178[4];
    u8 chap_id;                /* 0x17C */
    u8 pad17D[0x17];
    s32 chap_retrans;          /* 0x194 */
    u8 pad198[0xB8];
    u8 chap_timer[0x20];       /* 0x250 */
    s32 unk270;                /* 0x270 */
    u8 pad274[0x28];
    s32 unk29C;                /* 0x29C */
    u8 pad2A0[0x3D80];
    s32 chap_timeout;          /* 0x4020 */
    s32 chap_maxretrans;       /* 0x4024 */
    char our_name[0x100];      /* 0x4028 */
    char our_secret[0x100];    /* 0x4128 */
    u8 challenge[0x14];        /* 0x4228 */
    u16 auth_proto;            /* 0x423C */
    u8 pad423E[0xA];
    char peer_name[0x100];     /* 0x4248 */
    char peer_secret[0x100];   /* 0x4348 */
    u8 pad4448[0x10];
    u8 rchal_id;               /* 0x4458 */
    u8 rchal[0xFF];            /* 0x4459 */
    s32 rchal_len;             /* 0x4558 */
    char msg[0x80];            /* 0x455C */
} PppCtx;

typedef struct PppProto {
    u16 proto;
    u8 unk2;
    u8 unk3;
    char *name;
    void *fn8[8];
    void (*up)(PppCtx *);
    void (*down)(PppCtx *);
} PppProto;

extern PppProto D_005FC360;
extern char D_005FC4E0[];
extern char D_005FCA20[];
extern char D_005FCDE0[];
extern char D_005FCE10[];
extern char D_005FCE40[];
extern char D_005FCE68[];
extern char D_005FCE80[];
extern char D_005FCE98[];
extern char D_005FCEA0[];
extern char D_005FCEB8[];
extern char D_005FCEE8[];
extern char D_005FCF28[];
extern char D_005FCF48[];
extern char D_005FCF58[];
extern char D_005FCF88[];
extern char D_005FCFC0[];
extern char D_005FCFD0[];
extern char D_005FCFE0[];

void func_002A0890(int level, char *fmt, ...);
u16 func_002A0A10(u16 x) __attribute__((const));
char *func_002ADFD0(u16 proto, int code);
char *func_002AE268(int phase);
void func_002AE4C0(char *s, u16 len);
void func_002AE440(u8 *p, u16 len);
int func_002AE5B0(char *s, int max);
void func_002A06C0(void *dst, void *src, int n);
int func_003547E8(void *a, void *b, int n);
void func_002C7B88(MD5Ctx *ctx);
void func_002C7BC8(MD5Ctx *ctx, u8 *p, u32 n);
void func_002C7CB8(u8 *digest, MD5Ctx *ctx);
void func_0029D7E0(void *timer, int ticks, void (*fn)(PppCtx *), PppCtx *arg);
void func_0029D8B0(void *timer);
int func_002A48C8(void);
void func_002A4920(int s);
void func_002ADDD8(PppCtx *pc);
void func_002A8FF8(PppProto *p, PppCtx *pc, int state);
void func_002ACF60(PppProto *p, PppCtx *pc, int code, int id, ...);
void func_002AC280(PppCtx *pc);

void func_002AB8C8(PppCtx *pc, Mbuf *m)
{
    int debug = 1;
    ChapHdr *hdr;
    int len, n, s;
    u8 *value, *name, digest[16], dsize;
    int vsize, nlen;
    MD5Ctx ctx;

    len = m->m_pktlen;
    if (len < 4) {
        if (debug)
            func_002A0890(7, D_005FCDE0, pc->ifname, len);
        return;
    }
    hdr = (ChapHdr *)m->m_data;
    if (len > func_002A0A10(hdr->len))
        len = func_002A0A10(hdr->len);

    switch (hdr->code) {
    case 1:
        value = (u8 *)(hdr + 1) + 1;
        vsize = value[-1];
        name = value + vsize;
        nlen = len - vsize - 5;
        if (nlen < 0) {
            if (debug) {
                func_002A0890(7, D_005FCE10, pc->ifname, func_002ADFD0(0xC223, hdr->code), hdr->id, func_002A0A10(hdr->len));
                if (len > 4)
                    func_002AE440((u8 *)(hdr + 1), len - 4);
                func_002A0890(7, D_005FC4E0);
            }
            break;
        }
        if (debug) {
            func_002A0890(7, D_005FCE40, pc->ifname, func_002ADFD0(0xC223, hdr->code), hdr->id, func_002A0A10(hdr->len));
            func_002AE4C0((char *)name, nlen);
            func_002A0890(7, D_005FCE68, vsize);
            func_002AE440(value, vsize);
            func_002A0890(7, D_005FC4E0);
        }
        func_002C7B88(&ctx);
        func_002C7BC8(&ctx, &hdr->id, 1);
        func_002C7BC8(&ctx, (u8 *)pc->our_secret, func_002AE5B0(pc->our_secret, 0xFF));
        func_002C7BC8(&ctx, value, vsize);
        func_002C7CB8(digest, &ctx);
        dsize = sizeof(digest);
        func_002ACF60(&D_005FC360, pc, 2, hdr->id, sizeof(dsize), &dsize, sizeof(digest), digest,
                      func_002AE5B0(pc->our_name, 0xFF), pc->our_name, 0);
        func_0029D7E0(pc->chap_timer, pc->chap_timeout, func_002AC280, pc);
        pc->chap_retrans = pc->chap_maxretrans;
        pc->rchal_id = hdr->id;
        func_002A06C0(pc->rchal, value, vsize);
        pc->rchal_len = vsize;
        break;

    case 3:
        func_0029D8B0(pc->chap_timer);
        if (debug) {
            func_002A0890(7, D_005FCE80, pc->ifname);
            if (len > 4) {
                n = len - 4;
                if (n > 0x7F)
                    n = 0x7F;
                func_002A06C0(pc->msg, hdr + 1, n);
                pc->msg[n] = 0;
                func_002A0890(7, D_005FCE98);
                func_002AE4C0((char *)(hdr + 1), len - 4);
            }
            func_002A0890(7, D_005FCA20);
        }
        s = func_002A48C8();
        pc->flags &= ~0x10;
        if (pc->auth_proto == 0xC223 && (pc->unk270 & 8) && !(pc->unk29C & 0x10)) {
            func_002A4920(s);
            break;
        }
        func_002A4920(s);
        func_002ADDD8(pc);
        break;

    case 4:
        func_0029D8B0(pc->chap_timer);
        func_002A0890(6, D_005FCEA0, pc->ifname);
        if (debug) {
            if (len > 4) {
                n = len - 4;
                if (n > 0x7F)
                    n = 0x7F;
                func_002A06C0(pc->msg, hdr + 1, n);
                pc->msg[n] = 0;
                func_002A0890(7, D_005FCE98);
                func_002AE4C0((char *)(hdr + 1), len - 4);
            }
            func_002A0890(7, D_005FCA20);
        }
        break;

    case 2:
        value = (u8 *)(hdr + 1) + 1;
        vsize = value[-1];
        name = value + vsize;
        nlen = len - vsize - 5;
        if (nlen < 0) {
            if (debug) {
                func_002A0890(7, D_005FCEB8, pc->ifname, func_002ADFD0(0xC223, hdr->code), hdr->id, func_002A0A10(hdr->len));
                if (len > 4)
                    func_002AE440((u8 *)(hdr + 1), len - 4);
                func_002A0890(7, D_005FC4E0);
            }
            break;
        }
        if (hdr->id != pc->chap_id) {
            if (debug)
                func_002A0890(7, D_005FCEE8, pc->ifname, hdr->id, pc->chap_id);
            break;
        }
        if (nlen != func_002AE5B0(pc->peer_name, 0xFF) || func_003547E8(name, pc->peer_name, nlen) != 0) {
            func_002A0890(6, D_005FCF28, pc->ifname);
            func_002AE4C0((char *)name, nlen);
            func_002A0890(7, D_005FCF48);
            func_002AE4C0(pc->peer_name, func_002AE5B0(pc->peer_name, 0xFF));
            func_002A0890(7, D_005FCA20);
        }
        if (debug) {
            func_002A0890(7, D_005FCF58, pc->ifname, func_002AE268(pc->phase), func_002ADFD0(0xC223, hdr->code), hdr->id, func_002A0A10(hdr->len));
            func_002AE4C0((char *)name, nlen);
            func_002A0890(7, D_005FCE68, vsize);
            func_002AE440(value, vsize);
            func_002A0890(7, D_005FC4E0);
        }
        if (vsize != sizeof(digest)) {
            if (debug)
                func_002A0890(7, D_005FCF88, pc->ifname, vsize, sizeof(digest));
            break;
        }
        func_002C7B88(&ctx);
        func_002C7BC8(&ctx, &hdr->id, 1);
        func_002C7BC8(&ctx, (u8 *)pc->peer_secret, func_002AE5B0(pc->peer_secret, 0xFF));
        func_002C7BC8(&ctx, pc->challenge, sizeof(digest));
        func_002C7CB8(digest, &ctx);
        if (vsize != sizeof(digest) || func_003547E8(digest, value, vsize) != 0) {
            func_002ACF60(&D_005FC360, pc, 4, hdr->id, 9, D_005FCFC0, 0);
            D_005FC360.down(pc);
            break;
        }
        if (pc->phase == 6 || pc->phase == 9)
            func_002ACF60(&D_005FC360, pc, 3, hdr->id, 8, D_005FCFD0, 0);
        if (pc->phase == 6) {
            func_002A8FF8(&D_005FC360, pc, 9);
            D_005FC360.up(pc);
        }
        break;

    default:
        if (debug) {
            func_002A0890(7, D_005FCFE0, pc->ifname, func_002AE268(pc->phase), hdr->code, hdr->id, func_002A0A10(hdr->len));
            if (len > 4)
                func_002AE440((u8 *)(hdr + 1), len - 4);
            func_002A0890(7, D_005FC4E0);
        }
        break;
    }
}
