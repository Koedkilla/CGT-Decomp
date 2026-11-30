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

void func_0016B478(NgObj *, s32);
void func_0016C7C0(NgObj *);

void func_0016C6F0(NgObj *p) {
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
        if (p->cls->f78 != NULL) {
            p->cls->f78(p);
        }
        if (p->cls->f7C != NULL) {
            p->cls->f7C(p);
        }
    }
}
