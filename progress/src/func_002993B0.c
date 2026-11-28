typedef unsigned long ulong64;

typedef void (*HookFn)(void);
extern HookFn D_0055C9F8[];
s32 func_0029ED48(void);

void func_00299840(void) {
    if (D_0055C9F8[0] != NULL) {
        D_0055C9F8[0]();
        return;
    }
    func_0029ED48();
}

typedef struct {
    ulong64 lo;
    ulong64 hi;
} Clock128;

extern Clock128 D_0055C9D0;
extern Clock128 D_0055C9C0;
extern ulong64 D_00634A70[];
extern ulong64 D_0055C9E0[];
extern s32 D_00634A80[];
extern s32 D_0055C9B8[];
extern const char D_005FBB38[];
void func_004DDC10(s32 sema);
s32 func_002998E0(s32 initCount, s32 maxCount, u32 option);

static inline void ClearClock(Clock128 *c) {
    c->hi = 0;
    c->lo = 0;
}

void func_002993B0(void) {
    func_004DDC10(D_00634A80[0]);
    ClearClock(&D_0055C9D0);
    ClearClock(&D_0055C9C0);
    D_00634A70[0] = 0;
    D_0055C9E0[0] = 0;
}

s32 func_002991D0(void) {
    s32 sema;

    D_00634A70[0] = 0;
    D_0055C9E0[0] = 0;
    ClearClock(&D_0055C9D0);
    ClearClock(&D_0055C9C0);
    sema = func_002998E0(0, 0xFF, (u32)D_005FBB38);
    D_0055C9B8[0] = sema;
    return (sema < 0) ? -1 : 0;
}
