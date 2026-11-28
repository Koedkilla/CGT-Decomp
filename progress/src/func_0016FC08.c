/* Segment ovl_netgui_a (net GUI overlay). All four MATCH byte for byte with EE-GCC 2.9-991111 -Os -G0 +
 * the 2.96 assembler. */
typedef struct NgObj NgObj;

typedef struct NgVtbl {
    u8 pad0[0x12C];
    void (*fn12C)(NgObj *);
    void (*fn130)(NgObj *);     /* ONE argument: the w in $a1 is only where the temporary landed */
} NgVtbl;

typedef struct NgSub840 {
    s32 unk0;
} NgSub840;

typedef struct NgMsg {
    s32 type;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NgMsg;

/* a GS XYOFFSET-style register value: two u16 in a 64-bit word */
typedef union NgXyoffset {
    unsigned long d;
    struct {
        u16 ofx;
        u16 pad2;
        u16 ofy;
        u16 pad6;
    } s;
} NgXyoffset;

typedef struct NgEnv {
    u8 pad0[0x10];
    NgXyoffset xyoffset;    /* 0x10 */
} NgEnv;

typedef struct NgElem {     /* 0xA0 bytes */
    u8 pad0[0x10];
    NgEnv env;              /* 0x10 */
    u8 pad28[0x70 - 0x28];
    NgXyoffset unk70;       /* 0x70 */
    u8 pad78[0xA0 - 0x78];
} NgElem;

struct NgObj {
    u8 pad0[0x4C];
    NgVtbl *vtbl;           /* 0x4C */
    u8 pad50[0x4EC - 0x50];
    s32 unk4EC;             /* 0x4EC: index of the current NgElem */
    u8 pad4F0[0x5A0 - 0x4F0];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 unk5D4;
    u8 pad5D8[0x630 - 0x5D8];
    NgElem unk630[3];       /* 0x630 */
    s32 f810;
    s32 f814;
    s32 f818;
    s32 f81C;
    s32 f820;               /* width, 12.4 */
    s32 f824;               /* height, 12.4 */
    u16 unk828;
    u16 unk82A;
    u16 unk82C;
    u8 pad82E[0x840 - 0x82E];
    NgSub840 f840;          /* 0x840 */
    u8 pad844[0x854 - 0x844];
    s32 f854;
    s32 f858;
    s32 f85C;
    s32 f860;
    s32 f864;
    s32 f868;
    u8 pad86C[0x998 - 0x86C];
    s32 unk998;
    s32 unk99C;
};

/* overlay globals at 0x3318E8 / 0x3318EC (screen width / height); two base symbols so that each gets its
 * own lui */
extern u8 func_003313A0[];
extern u8 func_00331380[];
#define G548 (*(s32 *)(func_003313A0 + 0x548))
#define G54C (*(s32 *)(func_00331380 + 0x56C))

void func_001701D8(NgObj *);
void func_001726E0(NgSub840 *);

void func_0016F280(NgObj *o, NgMsg *msg) {
    msg->unk4 = o->unk5A0 + o->unk5D4 + o->unk998;
    msg->unk8 = o->unk5A4 + o->unk5D4 + o->unk99C;
    msg->type = 4;
}

void func_0016F240(NgObj *o, NgMsg *msg) {
    func_0016F280(o, msg);
    msg->unk4 >>= 4;
    msg->unk8 >>= 4;
}

void func_0016FC08(NgObj *o) {
    s32 w, h;

    func_001701D8(o);
    func_001726E0(&o->f840);
    w = G548;
    h = G54C;
    o->f854 = 0;
    o->f810 = 0;
    o->f814 = 0;
    o->f818 = 0;
    o->f81C = 0;
    o->f864 = 0;
    o->f858 = 1;
    o->f820 = w << 4;
    o->f824 = h << 4;
    o->vtbl->fn130(o);
    o->vtbl->fn12C(o);
}

void func_00170640(NgObj *o) {
    NgElem *e = &o->unk630[o->unk4EC];
    NgEnv *env = &e->env;
    s32 w = G548;
    s32 h = G54C;

    env->xyoffset.s.ofx = ((0x800 - (w >> 1)) << 4) - o->unk828;
    env->xyoffset.s.ofy = ((0x800 - (h >> 1)) << 4) - o->unk82C;
    e->unk70 = env->xyoffset;
}
