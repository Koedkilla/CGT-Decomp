
extern s32 func_00332C90;
extern s32 func_003313A0;
#define HOOK_VOID(off) (*(void (**)(void))((s8 *)&func_00332C90 + (off)))
#define HOOK_RET(off) (*(s32 (**)(void))((s8 *)&func_00332C90 + (off)))
#define FIELD(type, base, off) (*(type *)((s8 *)(base) + (off)))
void func_001737B0(void) { HOOK_VOID(0x100)(); }

typedef struct { u8 pad0[0x98]; s32 unk98; u8 pad9c[0x8E0]; s32 unk97c; } Widget742;
extern void func_00174898(Widget742 *);
void func_001742B8(Widget742 *w) {
    if (w->unk98 != 0) {
        HOOK_VOID(0x108)();
        func_00174898(w);
    }
}

typedef struct { u8 pad0[0x98]; s32 unk98; u8 pad9c[0x884]; s32 unk920; } Owner761;
typedef struct { u8 pad0[0x92C]; s32 unk92c; } State761;
extern void func_0013C3B0(s32);
extern s32 func_00190A50(s32);
s32 func_001761E8(Owner761 *owner, State761 *a, State761 *b) {
    s32 result = HOOK_RET(0x150)();
    if (a->unk92c != b->unk92c && a->unk92c != 0) {
        if (owner->unk920 != 0) func_0013C3B0(owner->unk920);
        owner->unk920 = func_00190A50(a->unk92c);
        owner->unk98 = 2;
        result = 1;
    }
    return result;
}

extern void func_00170CB0(void *, void *);
extern s32 func_0016AFC8(void *, s32);
extern void func_0016D100(void *);
extern void func_0016D048(void *);
extern void func_00172398(void *);
typedef struct { u8 pad0[0x4C]; void *vtable; u8 pad50[0x7E0]; s32 u830; s32 u834; s32 u838; s32 u83c; } Obj70;
typedef struct { u8 pad0[0x4C]; void *vtable; } Obj70B;
typedef struct { u8 pad0[0x6C]; s32 u6c; u8 pad70[0x7C]; void *uEC; } Vt70;
typedef void (*Method70)(void *, void *);
void func_00170BE0(Obj70 *a, Obj70B *b) {
    func_00170CB0(a, b);
    if (func_0016AFC8(b, FIELD(s32, &func_003313A0, 0x3CC)) != 0) {
        void *vt = FIELD(void *, a, 0x4C);
        ((Method70)FIELD(void *, vt, 0x128))(a, b);
    } else {
        Vt70 *v = (Vt70 *)FIELD(void *, b, 0x4C);
        if (v->u6c != 0 && v->uEC != NULL) {
            ((void (*)(void *, s32, s32, s32, s32))v->uEC)(b, a->u830, a->u834, a->u838, a->u83c);
        }
    }
    func_0016D100(b);
    func_0016D048(b);
    func_00172398(a);
}
