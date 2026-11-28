typedef struct NgObj NgObj;

/* the parent class's vtable at 0x331320 in the overlay (no symbol of its own) */
typedef struct {
    u8 pad0[0x74];
    void (*fn74)(NgObj *);
    void (*fn78)(NgObj *);
    u8 pad7C[0x108 - 0x7C];
    void (*fn108)(NgObj *, s32);
} NgVtbl;

typedef struct NgNode {
    s32 active;             /* 0x0 */
    s32 unk4;
    struct NgNode *next;    /* 0x8 */
    s32 unkC;
    NgObj *obj;             /* 0x10 */
} NgNode;

typedef union {
    long d[10];
    u32 w[20];
} NgPkt;                    /* 0x50 bytes, 8-aligned */

typedef struct {
    s32 type;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NgMsg;

struct NgObj {
    u8 pad0[0x4C];
    NgVtbl *vtbl;           /* 0x4C */
    u8 pad50[0x5A0 - 0x50];
    s32 f5A0;               /* 0x5A0 */
    s32 f5A4;               /* 0x5A4 */
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 f5D4;               /* 0x5D4 */
    u8 pad5D8[0x620 - 0x5D8];
    s32 f620;               /* 0x620 */
    u8 pad624[0x810 - 0x624];
    s32 f810;               /* 0x810 */
    s32 f814;               /* 0x814 */
    u8 pad818[0x840 - 0x818];
    NgNode children;        /* 0x840: list head */
    s32 f854;
    s32 f858;
    s32 f85C;
    s32 f860;
    s32 f864;
    s32 f868;
    u8 pad86C[0x8E0 - 0x86C];
    NgPkt pkt;              /* 0x8E0 */
    NgPkt pktCopy;          /* 0x930 */
};

extern u8 func_00331298[];
extern u8 func_003313A0[];
extern u8 func_00331380[];

#define NG_TABLE ((NgVtbl *)(func_00331298 + 0x88))
#define G550 (*(s32 *)(func_003313A0 + 0x550))
#define G554 (*(s32 *)(func_00331380 + 0x574))

void func_001707E8(NgObj *);
void func_00171548(s32, NgObj *, NgMsg *);
void func_00170020(NgObj *);
void func_0016F8C8(NgObj *);
u32 func_00191788(s32, s32, s32, s32);

void func_0016FCA8(NgObj *o) {
    NgMsg msg;
    s32 a, b;

    func_001707E8(o);
    if (o->f868) {
        NG_TABLE->fn74(o);
    } else {
        NG_TABLE->fn78(o);
    }
    if (o->f620) {
        msg.type = 0x18;
        func_00171548(o->f620, o, &msg);
    }
    if (o->f858) {
        func_00170020(o);
    }
    b = o->f85C;
    a = o->f860;
    G550 = b;
    G554 = a;
}

void func_0016FA10(NgObj *o, s32 *x, s32 *y) {
    *x = o->f810 + o->f5A0 + o->f5D4;
    *y = o->f814 + o->f5A4 + o->f5D4;
}

void func_0016FF88(NgObj *o, s32 arg1) {
    NgNode *head = &o->children;
    NgNode *n = head;

    NG_TABLE->fn108(o, arg1);
    if (o->f854 != 0) {
        while (n->next != head) {
            n = n->next;
            if (n->active) {
                n->obj->vtbl->fn108(n->obj, arg1);
            }
        }
    }
}

void func_0016F918(NgObj *o) {
    func_0016F8C8(o);
    o->pkt.w[0] = 0x10000003;
    o->pkt.w[1] = 0;
    o->pkt.w[2] = 0;
    o->pkt.w[3] = func_00191788(0x50, 0, 3, 0);
    o->pkt.w[16] = 0x60000000;
    o->pkt.w[17] = 0;
    o->pkt.w[18] = 0;
    o->pkt.w[19] = 0;
    o->pktCopy = o->pkt;
}
