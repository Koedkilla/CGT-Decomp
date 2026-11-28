typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct {
    u8 pad0[0x4978];
    VEntry *vtbl;
} GameObj;

extern GameObj *D_0055F9CC[];
extern s32 D_0055F988[];
extern s32 D_0055F98C[];
extern char D_005F1BC8[];

s32 func_00345868(void);
s32 func_00345858(s32);
void func_004C8D88(const char *, ...);
void func_004C4FF0(s32, u32);

void func_0019B3A0(s32 arg0)
{
    s32 start;
    u32 elapsed;
    GameObj *g;
    VEntry *e;

    start = func_00345868();
    func_00345858(0);
    g = D_0055F9CC[0];
    e = &g->vtbl[24];
    ((void (*)(void *, s32))e->pfn)((u8 *)g + e->delta, arg0);
    func_00345858(1);
    elapsed = func_00345868() - start;
    func_004C8D88(D_005F1BC8, elapsed);
    if (elapsed > 5000) {
        elapsed = 5000;
    }
    func_004C4FF0(D_0055F988[0], elapsed);
    func_004C4FF0(D_0055F98C[0], elapsed);
}
