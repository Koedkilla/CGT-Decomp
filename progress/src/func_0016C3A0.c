typedef struct NgObj NgObj;
typedef void (*NgFn)(NgObj *);
typedef struct NgClass {
    u8 pad0[0x74];
    NgFn f74;
    NgFn f78;
    NgFn f7C;
    u8 pad80[0x10C - 0x80];
    NgFn f10C;
    u8 pad110[0x118 - 0x110];
    NgFn f118;
} NgClass;
struct NgObj {
    u8 pad0[0x4C];
    NgClass *cls;
    u8 pad50[0xAC - 0x50];
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x538 - 0xB8];
    s32 unk538;
};

typedef struct NgNode NgNode;
struct NgNode {
    NgNode *next;
    u8 pad4[0x58 - 0x4];
    void (*fn58)(s32, s32, s32, s32);
    void (*fn5C)(s32, s32, s32, s32);
    u8 pad60[0x64 - 0x60];
    s32 unk64;
    s32 unk68;
};

void func_0016B478(NgObj *, s32);
void func_0016C7C0(NgObj *);
void func_001724E0(s32, s32, s32, s32, s32);

void func_0016C3A0(p, a, b, c, d)
    NgNode *p;
    s32 a, b, c, d;
{
    if (p->next != NULL) {
        func_0016C3A0(p->next);
    }
    if (p->fn5C != NULL) {
        p->fn5C(a, b, c, d);
    }
}

void func_0016C420(p, a, b, c, d)
    NgNode *p;
    s32 a, b, c, d;
{
    if (p->next != NULL) {
        func_0016C420(p->next);
    }
    if (p->fn58 != NULL) {
        p->fn58(a, b, c, d);
    }
}

void func_0016C4B8(NgNode *p, s32 a, s32 b, s32 c) {
    func_001724E0(a, p->unk64, p->unk68, b, c);
}

void func_0016C638(NgObj *p) {
    if (p->unkAC != 0) {
        if (p->unkB4 == 1) {
            if (p->unkB0 == 0) {
                p->unkB0 = p->unkB4;
            } else {
                func_0016B478(p, 0);
            }
        }
    } else {
        if (p->cls->f118 != NULL && p->unk538 != 0) {
            p->cls->f118(p);
        }
        if (p->cls->f10C != NULL) {
            p->cls->f10C(p);
        }
        func_0016C7C0(p);
        if (p->cls->f74 != NULL) {
            p->cls->f74(p);
        }
    }
}
