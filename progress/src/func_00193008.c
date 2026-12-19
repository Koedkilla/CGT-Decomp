/* identical to func_001B4638 (matched), with its names changed by decompdecomp */
typedef enum {
    CLASS_SNAN,
    CLASS_QNAN,
    CLASS_ZERO,
    CLASS_NUMBER,
    CLASS_INFINITY
} FpClass;

typedef struct {
    FpClass class;
    u32 sign;
    s32 normal_exp;
    u32 fraction;
} FpNumber;

typedef union {
    f32 value;
    u32 raw;
} FpUnion;

void func_00192D40(FpUnion *src, FpNumber *dst);
FpNumber *func_00192DD0(FpNumber *a, FpNumber *b, FpNumber *tmp);
f32 func_00192C30(FpNumber *src);

f32 func_00193008(f32 arg_a, f32 arg_b)
{
    FpNumber a;
    FpNumber b;
    FpNumber tmp;
    FpNumber *res;

    func_00192D40((FpUnion *)&arg_a, &a);
    func_00192D40((FpUnion *)&arg_b, &b);
    res = func_00192DD0(&a, &b, &tmp);
    return func_00192C30(res);
}

typedef struct Obj171F90 {
    u8 pad0[0x9A8];
    s32 unk9A8;
} Obj171F90;

extern s32 D_003315E8[];
Obj171F90 *func_0016CE98(void);
s32 func_0016AFC8(Obj171F90 *obj, s32 arg1);

void ovl_netgui_a_func_00171F90(void)
{
    Obj171F90 *obj = func_0016CE98();

    if (obj != NULL && func_0016AFC8(obj, D_003315E8[0]) != 0) {
        obj->unk9A8 = 0;
    }
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    long unk8;
    s32 unk10;
    u8 pad14[0x14];
} Entry28;

typedef struct {
    Entry28 entries[100];
    u8 padFA0[0x2C];
    s32 head;
    s32 count;
} Queue;

extern s32 D_003318D4[];

Entry28 *func_00171F18(Queue *q, s16 arg1)
{
    Entry28 *e;

    if (q->count >= 100) {
        return NULL;
    }
    e = &q->entries[q->head];
    e->unk10 = 0;
    e->unk0 = arg1;
    e->unk8 = D_003318D4[0];
    q->head = (q->head + 1) % 100;
    q->count++;
    return e;
}

typedef struct {
    long unk0;
    s32 unk8;
    s32 unkC;
    long unk10;
    s32 unk18;
    s32 unk1C;
} Node20;

extern char D_0037C9A0[];
Node20 *func_0013C380(s32 size);
void func_001A8090(char *msg);

Node20 *func_00171E70(s32 arg0, long arg1, s32 arg2, long arg3, s32 arg4)
{
    Node20 *n = func_0013C380(sizeof(Node20));

    if (n == NULL) {
        func_001A8090(D_0037C9A0);
        return NULL;
    }
    n->unk1C = arg0;
    n->unk0 = arg1;
    n->unkC = arg2;
    n->unk10 = arg3;
    n->unk18 = arg4;
    n->unk8 = 0;
    return n;
}
