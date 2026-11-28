typedef struct {
    s16 delta;
    s16 index;
    void (*pfn)(void *, s32, s32);
} VEntry;

typedef struct GObj {
    u8 pad0[0x46];
    u8 team;
    u8 pad47[5];
    VEntry *vtbl;
    u8 pad50[0x48C - 0x50];
    u32 unk48C;
    u8 pad490[0x12F0 - 0x490];
    u8 unk12F0;
} GObj;

typedef struct {
    u8 pad[0x50C8];
    unsigned long flags;
} Mgr;

typedef struct {
    u8 pad[0xB8];
    Mgr *mgr;
} Game;

extern Game *D_005627C8;
extern s32 D_0055F928[];
extern u8 D_005623E8;

void func_00182B10(void);
void func_001821D8(void);
void func_001783A8(void);
void func_003188B8(s32, s32, void (*)(void));
void func_001786D0(void);
s32 func_00371C68(Mgr *, u8);
s32 func_001785E8(u8);
void func_00178190(u8);
GObj *func_003192A0(s32, s32);
void func_00397638(u32, s32, void (*)(void), s32);
void func_00397708(u32, s32);
void func_00178630(u8);

static inline s32 Mgr_IsEnabled(Mgr *m) { return (s32)(m->flags >> 2) & 1; }
static inline u32 Mgr_GetCount(Mgr *m) { return *(u32 *)((u8 *)m + 0x50CC); }

void func_001822D0(void) {
    Mgr *mgr = D_005627C8->mgr;
    u8 i;
    s32 ok;
    GObj *obj;
    u32 h;
    u32 invalidHandle;
    s32 invalidId;

    if ((((u8 *)mgr)[0x50C9] >> 1) & 1) {
        func_003188B8(D_0055F9C0, 3, func_00182B10);
    } else {
        func_003188B8(D_0055F9C0, 3, func_001821D8);
    }
    func_001786D0();
    i = 0;
    invalidId = -1;
    invalidHandle = 0xFFFFFFFF;
    for (; i < 4; i++) {
        ok = TRUE;
        if (func_00371C68(mgr, i) == 0) {
            if (Mgr_IsEnabled(mgr) == TRUE) {
                if (i >= Mgr_GetCount(mgr)) {
                    ok = FALSE;
                }
            } else {
                ok = FALSE;
            }
        }
        if (ok == TRUE) {
            if (func_001785E8(i) == invalidId) {
                func_00178190(i);
            }
            obj = func_003192A0(D_0055F9C0, func_001785E8(i));
            if (obj != NULL) {
                if (i == D_005623E8) {
                    obj->team = D_005623E8;
                    D_0055F928[0] = ok;
                    obj->vtbl[3].pfn((u8 *)obj + obj->vtbl[3].delta, 1, 0);
                } else {
                    obj->team = i;
                    D_0055F928[0] = ok;
                    obj->vtbl[3].pfn((u8 *)obj + obj->vtbl[3].delta, 1, 0);
                    h = obj->unk48C;
                    if (h != invalidHandle) {
                        obj->unk12F0 = 3;
                        func_00397638(h, 1, func_001783A8, 1);
                        func_00397708(h, 1);
                    }
                }
                func_00178630(i);
            }
        }
    }
}
