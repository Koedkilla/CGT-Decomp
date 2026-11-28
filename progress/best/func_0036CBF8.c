/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
M2C_UNK func_0036BC50();             /* extern */
M2C_UNK func_0036DF68();                /* extern */
void *func_0036DFF8();         /* extern */
M2C_UNK func_0036E068();                 /* extern */
M2C_UNK func_0036F410(); /* extern */
s32 func_0036F970();                                /* extern */
M2C_UNK func_00371B80();                    /* extern */
s32 func_00372660(); /* extern */
M2C_UNK func_004C71CC();          /* extern */
M2C_UNK func_004C7E28();     /* extern */
extern s32 D_00562350;
extern M2C_UNK D_00646448;

void func_0036CBF8(void *arg0) {
    s32 sp10;
    s32 temp_16;
    void *temp_17;
    void *temp_2;

    temp_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, 1, 0xFF);
    func_004C7E28(temp_2 + 8, &D_00646448, 0x20);
    temp_17 = &D_00646448 - 8;
    func_004C71CC(temp_2 + 0x28, &D_00646448 + 0x20, M2C_FIELD(temp_17, u8 *, 0x68));
    M2C_FIELD(temp_2, u8 *, 0x68) = (u8) M2C_FIELD(temp_17, u8 *, 0x68);
    M2C_FIELD(temp_2, s32 *, 0x6C) = (s32) M2C_FIELD(temp_17, s32 *, 0x6C);
    temp_16 = func_00372660(M2C_FIELD(arg0, s32 *, 0x11C), 0, temp_2, 0x70, 1, 0, 0);
    func_0036E068(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, temp_2);
    func_0036DF68(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, 0);
    if (temp_16 == 0) {
        sp10 = 1;
        func_0036F410(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, m2c_sp, 4, &sp10, 4);
        func_00371B80(M2C_FIELD(arg0, s32 *, 0x11C), sp10);
        func_0036BC50(arg0, 3);
        return;
    }
    func_0036BC50(arg0, 5);
    D_00562350 = func_0036F970();
}
