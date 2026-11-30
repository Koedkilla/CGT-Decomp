typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct VtEntryU {
    s16 delta;
    s16 index;
    union {
        void *pfn;
        s16 delta2;
    } u;
} VtEntryU;

typedef struct Arg4 { s32 v; } Arg4;

typedef struct ObjA44 { u8 pad0[0x6C]; VtEntryU *vtbl; } ObjA44;
typedef struct Obj258 { u8 pad0[0x518]; s32 unk518; } Obj258;
typedef struct ObjF980 { u8 pad0[0x258]; Obj258 *unk258; } ObjF980;
typedef struct Obj2050 { u8 pad0[0x403C]; s32 unk403C; } Obj2050;
typedef struct ObjF930 { u8 pad0[0x2C]; void *unk2C; } ObjF930;
typedef struct ObjF9CC { u8 pad0[0x4978]; VtEntry *vtbl; } ObjF9CC;
typedef struct ObjF9D0 { s32 unk0; s32 unk4; } ObjF9D0;
typedef struct ObjF9D8 { u8 pad0[0xC60]; s32 unkC60; u8 padC64[0x6CC]; s32 unk1330; } ObjF9D8;
typedef struct Obj2070 { u8 pad0[0x7C]; VtEntry *vtbl; } Obj2070;
typedef struct Obj7098 { u8 pad0[0x10]; u16 unk10; } Obj7098;
typedef struct Ret14EE88 { u8 pad0[0x10]; s32 unk10; } Ret14EE88;

extern ObjA44 *D_0055FA44[];
extern void *D_0055FA3C[];
extern void *D_0055207C[];
extern ObjF980 *D_0055F980[];
extern Obj2050 *D_00552050[];
extern ObjF930 *D_0055F930[];
extern void *D_0055F994[];
extern ObjF9CC *D_0055F9CC[];
extern void *D_0055FA24[];
extern void *D_00552064[];
extern ObjF9D0 *D_0055F9D0[];
extern ObjF9D8 *D_0055F9D8[];
extern void *D_0055F998[];
extern void *D_0055F99C[];
extern void *D_0055F9C4[];
extern void *D_0055F9F8[];
extern void *D_0055F9FC[];
extern void *D_0055FA00[];
extern void *D_0055FA08[];
extern void *D_0055F9A0[];
extern void *D_0055F9A4[];
extern void *D_0055F9A8[];
extern void *D_005520B4[];
extern void *D_005520B8[];
extern void *D_0055FA20[];
extern void *D_0055FA2C[];
extern void *D_0055FA38[];
extern void *D_0055FA28[];
extern void *D_0055FA34[];
extern void *D_0055FA18[];
extern void *D_0055206C[];
extern void *D_0055FA04[];
extern void *D_00552068[];
extern void *D_00551834[];
extern void *D_0055211C[];
extern Obj2070 *D_00552070[];
extern void *D_00629160[];
extern Obj7098 D_00627098[];
extern void *D_0055F9E0[];
extern void *D_0055F9C8[];
extern void *D_0055F9E4[];
extern s32 D_00552E58[];
extern s32 D_0062C480[];
extern void *D_005520AC[];
extern char D_00636290[];
extern char D_00627950[];
extern char D_0063CC58[];
extern char D_0062CDE0[];
extern char D_0063DE90[];
extern char D_005EF808[];
extern char D_005EF818[];
extern char D_005EF830[];
extern void *D_0057A6E4[];
extern void *D_00561700[];
extern void *D_0055FA14[];
extern void *D_0055239C[];
extern void *D_005523C4[];
extern void *D_00551538[];

s32 func_00181698(void);
void func_00182D78(void);
void func_004C8D88(char *);
void func_002E28A0(char *);
void func_002DE400(void *);
void func_00341180(void *);
s32 func_00172088(void);
void func_00171FC8(void);
void func_003F6C68(void *, s32);
void func_00282E78(s32);
void func_001FC478(void);
void func_00353E30(void *);
void func_00303BB0(void *);
void func_001293F0(void);
void func_00475C10(void);
void func_00232320(void);
void func_00212498(void);
void func_004132D0(void *);
void func_0040BF28(void *);
void func_0038C268(void *);
void func_001596C8(void *);
void func_00141740(void *);
s32 func_00375408(void);
void func_003759E0(void);
void func_0015D0D0(void *);
void func_001B2C78(void *);
void func_003613F0(void *, s32);
void func_003355C8(void *);
void func_003042A0(void *);
void func_003427C8(void *);
void func_0032AC48(void *);
void func_00306DA8(void *);
void func_0035D138(void *);
void func_00348238(void *);
void func_00365708(void *);
void func_00348368(void *);
void func_00339668(void *);
void func_0035EE60(void *);
void func_0031BB40(void *, s32);
void func_0038CBA8(void *);
void func_0031E840(void *);
void func_0030EE60(void *);
void func_002DD2F8(void *);
void func_0038D7B8(void *);
void func_00103058(void *);
void func_00323DB0(void *);
void func_00101598(void *, s32);
void func_003037D0(void *);
void ovl_netgui_a_func_001338E8(void *, s32);
void func_00133930(void *, s32);
void func_0018A238(void *, s32);
void func_001AC748(void);
Ret14EE88 *func_0014EE88(void *, s32);
void func_0014E9D0(void *);
void func_00316598(void *);
void func_002E6C10(void *);
void func_003906B8(void *);
void func_00392B00(void *, s32);
void func_00391008(void *, s32);
void func_0014E9B8(void *);
void func_0031FB78(void *);
s32 func_00158C48(void *);
void func_0031D0C0(void *);
void func_00105C60(void);
void func_0012FAA0(void);
void func_0026E1D0(void);
void func_00155FB8(void *);
void func_0011CC20(void);
void func_0019AC88(void);
void func_0030FE10(void *);
void func_001688B0(void);
void func_004BD560(void *);
void func_00356EF0(void *);
void func_0038E5D0(void *);
s32 func_0017FB78(void *);
s32 func_00181CC0(void *);
void func_0031C9B8(s32);
void func_00129E10(void *);

#define VCALL0(obj, slot) ((void (*)(void *))(obj)->vtbl[slot].pfn)((char *)(obj) + (obj)->vtbl[slot].delta)
#define VCALL1(obj, slot, a) ((void (*)(void *, s32))(obj)->vtbl[slot].pfn)((char *)(obj) + (obj)->vtbl[slot].delta, (a))

void func_0016B190(void)
{
    ObjA44 *o;
    VtEntryU *e;
    void *self;
    ObjF9D8 *d8;
    Obj7098 *q;
    u32 i;

    if (func_00181698() == 1) {
        o = D_0055FA44[0];
        if (o != NULL) {
            Arg4 x;

            e = &o->vtbl[5];
            self = (char *)o + e->delta;
            x.v = 0;
            ((void (*)(void *, Arg4 *))e->u.pfn)(self, &x);
        }
    }
    func_00182D78();
    func_004C8D88(D_005EF808);
    func_002E28A0(D_005EF818);
    o = D_0055FA44[0];
    if (o != NULL) {
        Arg4 y;

        e = &o->vtbl[5];
        self = (char *)o + e->delta;
        y.v = 0;
        ((void (*)(void *, Arg4 *))e->u.pfn)(self, &y);
    }
    func_002DE400(D_0055FA3C[0]);
    func_00341180(D_0063DE90);
    if (func_00172088() == 1) {
        func_00171FC8();
    }
    if (D_0055207C[0] != NULL) {
        func_003F6C68(D_0055207C[0], 3);
        D_0055207C[0] = NULL;
    }
    func_00282E78(0);
    func_001FC478();
    if (D_0055F980[0] != NULL) {
        if (D_0055F980[0]->unk258 != NULL) {
            func_00353E30(D_0055F980[0]->unk258);
            D_0055F980[0]->unk258->unk518 = 0;
        }
        func_00303BB0(D_0055F980[0]);
    }
    func_001293F0();
    if (D_00552050[0]->unk403C == 0) {
        func_00475C10();
    }
    func_00232320();
    func_00212498();
    if (D_0055F930[0]->unk2C != NULL) {
        func_004132D0(D_0055F930[0]->unk2C);
    }
    if (D_0055F994[0] != NULL) {
        func_0040BF28(D_0055F994[0]);
    }
    if (D_0055F9CC[0] != NULL) {
        VCALL0(D_0055F9CC[0], 0x4B);
        VCALL0(D_0055F9CC[0], 0xB);
    }
    if (D_0055FA24[0] != NULL) {
        func_0038C268(D_0055FA24[0]);
    }
    func_001596C8(&D_00628730);
    func_00141740(D_00552064[0]);
    if (func_00375408() != 0) {
        func_003759E0();
    }
    func_0015D0D0(&D_00628730);
    func_001B2C78(D_0062CDE0);
    if (D_0055F9D0[0] != NULL) {
        D_0055F9D0[0]->unk4 = 0;
    }
    if (D_0055F9D0[0] != NULL) {
        func_003613F0(D_0055F9D0[0], D_00552050[0]->unk403C);
    }
    d8 = D_0055F9D8[0];
    if (d8 != NULL) {
        d8->unkC60 = 0;
        d8->unk1330 = 0;
    }
    if (D_0055F998[0] != NULL) {
        func_003355C8(D_0055F998[0]);
    }
    if (D_0055F99C[0] != NULL) {
        func_003042A0(D_0055F99C[0]);
    }
    if (D_0055F9C4[0] != NULL) {
        func_003427C8(D_0055F9C4[0]);
    }
    if (D_0055F9F8[0] != NULL) {
        func_0032AC48(D_0055F9F8[0]);
    }
    if (D_0055F9FC[0] != NULL) {
        func_00306DA8(D_0055F9FC[0]);
    }
    if (D_0055FA00[0] != NULL) {
        func_0035D138(D_0055FA00[0]);
    }
    if (D_0055FA08[0] != NULL) {
        func_00348238(D_0055FA08[0]);
    }
    if (D_0055F9A0[0] != NULL) {
        func_00365708(D_0055F9A0[0]);
    }
    if (D_0055F9A4[0] != NULL) {
        func_00348368(D_0055F9A4[0]);
    }
    if (D_0055F9A8[0] != NULL) {
        func_00348368(D_0055F9A8[0]);
    }
    if (D_005520B4[0] != NULL) {
        func_00339668(D_005520B4[0]);
    }
    if (D_005520B8[0] != NULL) {
        func_0035EE60(D_005520B8[0]);
    }
    if (D_0055FA20[0] != NULL) {
        func_0031BB40(D_0055FA20[0], D_00552050[0]->unk403C);
    }
    if (D_0055FA2C[0] != NULL) {
        func_0038CBA8(D_0055FA2C[0]);
    }
    if (D_0055FA38[0] != NULL) {
        func_0031E840(D_0055FA38[0]);
    }
    if (D_0055FA28[0] != NULL) {
        func_0030EE60(D_0055FA28[0]);
    }
    if (D_0055FA34[0] != NULL) {
        func_002DD2F8(D_0055FA34[0]);
    }
    if (D_0055FA18[0] != NULL) {
        func_0038D7B8(D_0055FA18[0]);
    }
    if (D_0055206C[0] != NULL) {
        func_00103058(D_0055206C[0]);
    }
    if (D_0055FA04[0] != NULL) {
        func_00323DB0(D_0055FA04[0]);
    }
    if (D_00552068[0] != NULL) {
        func_00101598(D_00552068[0], 3);
        D_00552068[0] = NULL;
    }
    func_003037D0(D_0055F980[0]);
    if (D_00552050[0]->unk403C == 0) {
        if (D_00551834[0] != NULL) {
            ovl_netgui_a_func_001338E8(D_00551834[0], 3);
            D_00551834[0] = NULL;
        }
        if (D_0055211C[0] != NULL) {
            func_003F6C68(D_0055211C[0], 3);
            D_0055211C[0] = NULL;
        }
    } else {
        if (D_00551834[0] != NULL) {
            func_00133930(D_00551834[0], D_00552050[0]->unk403C);
        }
    }
    if (D_00552070[0] != NULL) {
        VCALL1(D_00552070[0], 1, 3);
        D_00552070[0] = NULL;
    }
    for (i = 0; i < 2; i++) {
        if (D_00629160[i] != NULL) {
            func_0018A238(D_00629160[i], 3);
            D_00629160[i] = NULL;
        }
    }
    func_001AC748();
    q = D_00627098;
    if (q->unk10 != 0) {
        func_0014EE88(q, 0)->unk10 = 0;
    }
    func_0014E9D0(q);
    if (D_0055F9C0 != 0) {
        func_00316598((void *)D_0055F9C0);
    }
    func_002E6C10(D_0055F980[0]);
    if (D_00552050[0]->unk403C == 0) {
        if (D_0055F9E0[0] != NULL) {
            func_003906B8(D_0055F9E0[0]);
        }
        if (D_0055F9C8[0] != NULL) {
            func_00392B00(D_0055F9C8[0], 3);
            D_0055F9C8[0] = NULL;
        }
        if (D_0055F9E4[0] != NULL) {
            func_00391008(D_0055F9E4[0], 3);
            D_0055F9E4[0] = NULL;
        }
        if (D_0055F9CC[0] != NULL) {
            VCALL0(D_0055F9CC[0], 0xF);
            VCALL0(D_0055F9CC[0], 0xB);
        }
        D_00552E58[0] = 0;
        D_0062C480[0] = 0;
        func_0014E9B8(q);
        if (D_005520AC[0] != NULL) {
            func_0031FB78(D_005520AC[0]);
        }
    } else {
        s32 flag = 1;

        do {
            if (D_0055F9CC[0] != NULL) {
                VCALL0(D_0055F9CC[0], 0x1C);
                VCALL0(D_0055F9CC[0], 0x4B);
                if (func_00158C48(D_00627950) != 0) {
                    s32 t = flag;

                    if (func_00158C48(D_00627950) != 1) {
                        t = 0;
                    }
                    if (t == 0) {
                        VCALL0(D_0055F9CC[0], 0x10);
                    }
                }
                VCALL0(D_0055F9CC[0], 0xB);
            }
        } while (0);
    }
    func_0031D0C0(D_00636290);
    func_00105C60();
    func_0012FAA0();
    func_0026E1D0();
    if (D_00552050[0] != NULL) {
        func_00155FB8(D_00552050[0]);
    }
    func_0011CC20();
    func_0019AC88();
    func_0030FE10(D_0063CC58);
    func_001688B0();
    func_004BD560(D_0057A6E4[0]);
    if (D_00561700[0] != NULL) {
        func_00356EF0(D_00561700[0]);
    }
    if (D_0055FA14[0] != NULL) {
        func_0038E5D0(D_0055FA14[0]);
    }
    func_0017FB78(D_0055239C[0]);
    func_00181CC0(D_005523C4[0]);
    func_0031C9B8(D_00552050[0]->unk403C);
    if (D_00551538[0] != NULL) {
        func_00129E10(D_00551538[0]);
    }
    func_002E28A0(D_005EF830);
}
