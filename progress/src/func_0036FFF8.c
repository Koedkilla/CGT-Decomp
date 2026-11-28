/* Network interface helpers (sceEENet). */
typedef struct IfEntry370 {
    u8 pad0[8];
    char name[0x10];            /* 0x08 */
    char subName[0x10];         /* 0x18 */
    s32 type;                   /* 0x28 */
} IfEntry370;

typedef struct NetState370 {
    u32 flags;                  /* 0x00 */
    u8 pad4[8];
    s32 unkC;                   /* 0x0C */
    s32 unk10;                  /* 0x10 */
} NetState370;

extern char *D_005623C4;        /* current interface name */
extern s32 D_005623C8;
extern char D_00605F18[];       /* "sceEENET_IFINFO_MEDIA error %d\n" */
extern char D_00605F38[];       /* "I/F=%s+%s" */
extern char D_00605F48[];       /* "I/F=%s" */
extern char D_00646798[0x100];
extern u8 D_00646898[8];
extern char D_006468A0[0x40];

s32 func_004F6638(char *, s32, void *, s32 *);     /* sceEENetGetIfinfo */
s32 func_004C8D88(char *, ...);                    /* printf */
s32 func_004C7960(char *);                         /* strlen */
s32 func_004C9058(char *, char *, ...);            /* sprintf */
char *func_002C7190(s32, void *, char *, s32);     /* inet_ntop */
void func_004F8450(s32);
void func_004F8490(s32);

s32 func_0036FF90(void) {
    u16 media;
    s32 len = sizeof(media);
    s32 ret;

    if (D_005623C4 != NULL) {
        ret = func_004F6638(D_005623C4, 6, &media, &len);
        if (ret == 0) {
            return (media & 3) == 3;
        }
        func_004C8D88(D_00605F18, ret);
    }
    return 1;
}

char *func_0036FFF8(IfEntry370 *entry) {
    if (func_004C7960(entry->subName) != 0) {
        func_004C9058(D_006468A0, D_00605F38, entry->name, entry->subName);
    } else {
        func_004C9058(D_006468A0, D_00605F48, entry->name);
    }
    return D_006468A0;
}

char *func_0036FF08(IfEntry370 *entry) {
    s32 len = 4;

    func_004F6638((entry->type == 4) ? entry->subName : entry->name, 8, D_00646898, &len);
    func_002C7190(2, D_00646898, D_00646798, 0x100);
    return D_00646798;
}

NetState370 *func_00370070(NetState370 *self) {
    u32 flags;

    self->unk10 = 0;
    self->unkC = 0;
    flags = self->flags;
    flags &= ~1;
    flags &= ~2;
    self->flags = flags;
    if (D_005623C8 == 1) {
        func_004F8450(1);
        func_004F8490(1);
    }
    return self;
}
