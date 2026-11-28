extern s32 D_00552D70[];

typedef struct Sub8F4 {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[4];
    u16 unk44;
    u8 pad46[2];
    s32 unk48;
    u16 unk4C;
    u8 pad4E[2];
    s32 unk50;
} Sub8F4;

typedef struct Ent {
    u8 pad0[0x14];
    struct Ent *next;
    u8 pad18[0x8F4 - 0x18];
    Sub8F4 *unk8F4;
} Ent;

extern s8 D_0055F920;
Ent *func_00317658(s32, s32, s32);
s32 func_00193798(Ent *);
void func_001920A0(Sub8F4 *);
void func_00192590(void);
void func_00192680(void);
void func_00192760(void);

void func_00193600(void) {
    Ent *p;
    for (p = func_00317658(D_0055F9C0, D_0055F920, 1); p != NULL; p = p->next) {
        if (func_00193798(p) == 1) {
            Sub8F4 *s = p->unk8F4;
            s->unk48 = s->unk34;
            s->unk50 = s->unk3C;
            s->unk4C = s->unk44;
            func_001920A0(p->unk8F4);
        }
    }
    func_00192590();
    func_00192680();
    func_00192760();
}

s32 func_001936A8(s32 arg0) {
    return D_00552D70[arg0];
}

s32 func_001936C0(s32 arg0) {
    u32 i;
    for (i = 0; i < 10; i++) {
        if (arg0 < D_00552D70[i + 1]) {
            return i;
        }
    }
    return 10;
}

s32 func_00193740(Sub8F4 *s) {
    u32 v = s->unk38;
    s32 n = 0;
    if (v != 0) {
        do {
            v >>= 1;
            n++;
        } while (v != 0);
        return n - 1;
    }
    return 0;
}
