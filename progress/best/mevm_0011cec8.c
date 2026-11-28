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
M2C_UNK func_002E21C8();                            /* extern */
M2C_UNK func_002E2208();                         /* extern */
M2C_UNK func_002E2280();               /* extern */
M2C_UNK func_002E2380(); /* extern */
M2C_UNK func_002E23E8();   /* extern */
M2C_UNK func_002E2400();              /* extern */
M2C_UNK func_002E2620();                         /* extern */
M2C_UNK func_0035F5D0();           /* extern */
M2C_UNK func_0035F5F8();                      /* extern */
extern s32 D_0054F578;
extern M2C_UNK D_0054F580;
extern M2C_UNK D_0054F5A0;
extern M2C_UNK D_0054F640;
extern M2C_UNK D_0054F698;
extern M2C_UNK D_005501D8;
extern void *D_0055F980;
extern void *D_0055F9CC;
extern s32 D_0055F9F4;
extern M2C_UNK D_00560C68;
extern M2C_UNK func_0011D000;
extern M2C_UNK func_0011FC98;
extern M2C_UNK func_0011FD58;

void mevm_0011cec8(s32 arg0, u32 *arg1, s32 arg2) {
    void *temp_2;

    func_002E2208(D_0055F9F4);
    func_002E21C8();
    func_002E2380(D_0055F9F4, 0, &D_0054F5A0, &D_00560C68, &D_0054F640, &D_0054F580, 0, M2C_FIELD(D_0055F980, s32 *, 0xD4));
    func_002E23E8(D_0055F9F4, &D_0054F698, &D_005501D8);
    if ((arg0 != 0) && ((u32) *arg1 >= 0x4FU)) {
        func_002E2280(D_0055F9F4, arg0, arg2);
        func_002E2620(D_0055F9F4);
        func_002E2400(D_0055F9F4, &func_0011D000);
    }
    func_0035F5F8(m2c_sp);
    func_0035F5D0(m2c_sp, &func_0011FD58);
    D_0054F578 = 0;
    if (D_0055F9CC != NULL) {
        D_0054F578 = 0;
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x204)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x200), &func_0011FC98, D_0055F9CC);
    }
}
