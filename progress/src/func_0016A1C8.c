void func_0016CD08(void *a, s32 *x, s32 *y);

void func_0016CCC0(void *a, s32 *x, s32 *y) {
    func_0016CD08(a, x, y);
    *x <<= 4;
    *y <<= 4;
}

typedef struct WidgetClass WidgetClass;
typedef struct Widget Widget;
struct WidgetClass {
    WidgetClass *superclass;
};
struct Widget {
    u8 pad0[0x4C];
    WidgetClass *klass;
};

s32 func_0016AFC8(Widget *w, WidgetClass *cls) {
    WidgetClass *c = w->klass;
    if (c == cls) return 1;
    c = c->superclass;
    if (c == NULL) return 0;
    do {
        if (c == cls) return 1;
        c = c->superclass;
    } while (c != NULL);
    return 0;
}

typedef struct NgList16A {
    u8 pad0[0x5AC];
    s32 unk5AC;
    u8 pad5B0[0x870 - 0x5B0];
    void **items;
    u8 pad874[0x878 - 0x874];
    s32 count;
    u8 pad87C_[0x87C - 0x87C];
    s32 *unk87C;
    u8 pad880[0x898 - 0x880];
    u32 unk898;
    u8 pad89C[0x8A0 - 0x89C];
    s32 unk8A0;
    s32 unk8A4;
} NgList16A;

void func_0016CB10(s32 a, s32 b, s32 c);
void func_0013C3B0(void *p);

void func_0016A1C8(NgList16A *o) {
    u32 i;

    for (i = 0; i < o->unk898 + 1; i++) {
        func_0016CB10(o->unk87C[i], o->unk5AC - o->unk8A4 * 2, o->unk8A0);
    }
}

void func_0016A148(NgList16A *o) {
    s32 i;

    for (i = 0; i < o->count; i++) {
        func_0013C3B0(o->items[i]);
        o->items[i] = NULL;
    }
    o->count = 0;
}
