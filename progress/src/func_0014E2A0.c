typedef struct ObjInfo {
    u8 pad0[0xA8];
    s32 unkA8;              /* 0xA8 */
} ObjInfo;

typedef struct Obj {
    s32 unk0;               /* 0x00 */
    u8 pad4[0x11 - 0x4];
    u8 unk11;               /* 0x11 */
    u8 pad12[0x20 - 0x12];
    ObjInfo *info;          /* 0x20 */
    u8 pad24[0xE70 - 0x24];
    long unkE70;
    u8 padE78[0x500];
    u8 unk1378[6];
    u8 bits137E_0 : 2;
    u8 flag : 1;
    u8 bits137E_3 : 5;
    u8 unk137F;
} Obj;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;              /* 0x14 */
} Cfg55F988;

typedef struct Self {
    u8 pad0[0x20];
    s32 unk20;              /* 0x20 */
    s32 unk24;              /* 0x24 */
    Obj *unk28;             /* 0x28 */
    u8 pad2C[0x38 - 0x2C];
    s32 unk38;              /* 0x38 */
    u8 pad3C[0x3E0 - 0x3C];
    Obj *unk3E0;            /* 0x3E0 */
    u8 pad3E4[0x3E8 - 0x3E4];
    long unk3E8;
    u8 pad3F0[0x620 - 0x3F0];
    u8 unk620[2];
    u8 bits622_0 : 5;
    u8 flag622 : 1;
    u8 bits622_6 : 2;
    u8 unk623;
} Self;

extern Cfg55F988 *D_0055F988[];
extern char D_005EDCD8[];
s32 func_004C6038(char *name);

static inline u8 obj_flag(Obj *obj) {
    return obj->flag;
}

static inline s32 obj_ok(Obj *obj) {
    return obj->info->unkA8 == 0 || obj->info->unkA8 == 2 || obj_flag(obj);
}

void func_0014E388(Self *self, Obj *obj) {
    if (obj == NULL) return;
    if (obj->unk0 != 1) return;
    if (obj->unk11 != self->unk3E0->unk11) return;
    if (obj == self->unk28) {
        self->unk20 = D_0055F988[0]->unk14;
    } else {
        self->unk24 = D_0055F988[0]->unk14;
        self->unk20 = D_0055F988[0]->unk14;
        self->unk28 = obj;
    }
}

s32 *func_0014E2F8(Self *self, s32 *buf) {
    buf[0] = func_004C6038(D_005EDCD8);
    buf[1] = self->flag622;
    buf[2] = self->unk38;
    return buf + 3;
}

s32 func_0014E2A0(Self *self) {
    s32 result = TRUE;
    Obj *obj = self->unk3E0;
    if (obj == NULL || !obj_ok(obj)) result = FALSE;
    return result;
}
