typedef void (*VFunc)();
extern u8 func_00332C90[];

void func_00184BB8(void *);
void func_00184CE0(void *);

void func_00184690(void) {
    (*(VFunc *)(func_00332C90 + 0x100))();
}

void func_001846B8(void *arg0) {
    (*(VFunc *)(func_00332C90 + 0x108))();
    func_00184BB8(arg0);
    func_00184CE0(arg0);
}

void func_001846F0(void) {
    (*(VFunc *)(func_00332C90 + 0x144))();
}

typedef struct {
    s32 tag;
    long value;
} Tag;

typedef struct {
    long a;
    long b;
} Pair64;

typedef struct Obj Obj;
typedef struct {
    u8 pad[0x110];
    void (*fn110)(Obj *);
} ObjCls;

struct Obj {
    u8 pad0[0x4C];
    ObjCls *cls;
    u8 pad50[0x58 - 0x50];
    u8 unk58[0x4D0 - 0x58];
    s32 unk4D0;
    u8 pad4D4[0x538 - 0x4D4];
    s32 unk538;
    u8 pad53C[0x910 - 0x53C];
    s32 unk910;
    u8 pad914[0x1230 - 0x914];
    Pair64 unk1230;
    u8 pad1240[0x10];
    Pair64 unk1250;
    s32 unk1260;
};

void func_001848F8(Obj *);
s32 func_001827E8(s32, void *, Tag *, s32);

void func_00184550(Obj *o) {
    Tag tags[4];

    o->unk4D0 = 2;
    func_001848F8(o);
    tags[0].tag = 0x15;
    tags[0].value = 0;
    tags[1].tag = 0x48;
    tags[1].value = o->unk1260;
    tags[2].tag = 0x20;
    tags[2].value = o->unk538;
    o->unk910 = func_001827E8(0, o->unk58, tags, 3);
    if (o->unk538 != 0) {
        o->cls->fn110(o);
    } else {
        o->unk1250 = o->unk1230;
    }
}
