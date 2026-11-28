typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    s32 type;                       /* 0x00 */
    u8 pad4[0x48];
    VtblEntry *vtbl;                /* 0x4C */
} Ent9C0;

extern s32 D_005520AC[];
extern s32 D_006262C8[];
extern char D_0062C488[];

Ent9C0 *func_003192A0(s32, s32);
s32 func_001F0D78(Ent9C0 *);
char *func_00320F50(s32, u32);
s32 func_004C5D58(char *, const char *, ...);
s32 func_0026C150(char *, s32, s32);
s32 func_0031FB98(s32, s32, s32);
s32 func_004C5A58(char *, char *, s32);
s32 func_0026C190(char *, s32, s32, s32, s32);
s32 func_0026C1D8(s32, char *, s32, s32, s32, s32);

void func_001AA080(s32 arg0, s32 arg1) {
    char buf[0x100];
    Ent9C0 *p = func_003192A0(D_0055F9C0, arg0);

    if (p != NULL && p->type == 1) {
        if (func_001F0D78(p) != 0) {
            char *fmt = func_00320F50(D_005520AC[0], 0x8682FEED);

            if (fmt != NULL) {
                func_004C5D58(buf, fmt, func_001F0D78(p));
                func_0026C150(buf, arg1, 0);
            }
        }
    }
}

void func_001AA008(s32 arg0) {
    if (D_005520AC[0] != 0) {
        func_0031FB98(D_005520AC[0], arg0, 1);
    }
}

#define VCALL38(o) ((f32 (*)(void *))(o)->vtbl[38].pfn)((u8 *)(o) + (o)->vtbl[38].delta)

f32 func_001AA138(s32 arg0) {
    Ent9C0 *p = func_003192A0(D_0055F9C0, arg0);

    if (p != NULL) {
        if (p->type == 1) {
            return VCALL38(p);
        }
    }
    return 0.0f;
}

void func_001AA1A8(s32 arg0, u32 hash) {
    if (D_006262C8[0] == 0) {
        func_004C5A58(D_0062C488, func_00320F50(D_005520AC[0], hash), 0);
        func_0026C190(D_0062C488, 0, 0, 1, 1);
    } else {
        func_004C5A58(D_0062C488, func_00320F50(D_005520AC[0], hash), 0);
        func_0026C1D8(arg0, D_0062C488, 0, 0, 1, 1);
    }
}
