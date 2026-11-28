typedef void (*VFunc)();
extern u8 func_00332C90[];

void func_00190B10(void *);

typedef struct {
    u8 b[16];
} Blk16;

typedef struct Child Child;
typedef struct {
    u8 pad[0xE0];
    void (*fn)(Child *);
} ChildCls;
struct Child {
    u8 pad[0x4C];
    ChildCls *cls;
    u8 pad2[0xB8 - 0x50];
    Blk16 pos;
};
typedef struct {
    u8 pad[0xB8];
    Blk16 pos;
    u8 pad2[0x910 - 0xC8];
    Child *child;
} Obj;

void func_00182578(Obj *o) {
    void (*fn)(Child *) = o->child->cls->fn;
    if (fn != NULL) {
        fn(o->child);
        o->pos = o->child->pos;
    }
}

void func_00182700(u8 *arg0) {
    (*(VFunc *)(func_00332C90 + 0x184))();
    *(s32 *)(arg0 + 0x91C) = 0;
    *(s32 *)(arg0 + 0x920) = 1;
    func_00190B10(arg0 + 0x928);
}

typedef struct {
    s32 a;
    s32 b;
} Pair;

void func_001714C0(void *, s32, Pair);
void func_001714F0(void *, s32);

void func_00182840(u8 *o, s32 unused, Pair p) {
    func_001714C0(o + 0x4230, 1, p);
}

void func_00182870(u8 *o) {
    func_001714F0(o + 0x4230, 1);
}
