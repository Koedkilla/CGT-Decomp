typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef M2C_UNK (*M2C_VFUNC)();
extern u8 func_00332C90[];

void func_001737B0(void) {
    M2C_FIELD(func_00332C90, M2C_VFUNC *, 0x100)();
}

typedef struct NgClass { u8 pad0[0x128]; void (*fn128)(void *); } NgClass;
typedef struct NgWidget {
    u8 pad0[0x4C];
    NgClass *klass;
    u8 pad50[0x48];
    s32 unk98;
    u8 pad9C[0x8E0];
    s32 unk97C;
} NgWidget;
void func_00174898(NgWidget *);
s32 func_001742B8(NgWidget *w) {
    if (w->unk98 != 0) {
        M2C_FIELD(func_00332C90, M2C_VFUNC *, 0x108)();
        func_00174898(w);
    }
    return w->unk97C;
}

typedef struct Event {
    u16 type;
    u8 pad2[0x12];
    s32 unk14;
    s32 unk18;
} Event;
typedef struct WidgetClass WidgetClass;
typedef struct Widget Widget;
struct WidgetClass {
    WidgetClass *superclass;
    u8 pad4[0xB8];
    s32 (*fnBC)(Widget *, Event *, s32, s32);
    u8 padC0[0x18];
    s32 (*fnD8)(Widget *, s32, s32, s32, s32);
    u8 padDC[0x44];
    void (*fn120)(Widget *);
};
struct Widget { u8 pad0[0x4C]; WidgetClass *klass; };
s32 func_00171D30(Event *ev);
s32 func_00170FD0(void *arg0, Event *ev, s32 arg2, s32 arg3, Widget *w, s32 arg5) {
    s32 r = w->klass->fnD8(w, arg2, arg3, ev->unk14, ev->unk18);
    if (func_00171D30(ev) == 0 || arg5 != 0 || r != 0)
        return w->klass->fnBC(w, ev, arg2, arg3);
    return 0;
}

s32 func_00170F88(Event *ev, unsigned long mask) {
    s32 type;
    if (((mask ^ 0x3FFFF) & 0x3FFFF) == 0)
        return 1;
    type = ev->type;
    if (type == 0)
        return 0;
    return mask & (1L << (type - 1));
}
