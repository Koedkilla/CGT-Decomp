typedef struct NetRec {
    s32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 unk1C;
    u8 pad1D;
    u16 unk1E;
    u8 unk20;
    u8 pad21;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u16 pad2E;
    s32 unk30;
    u16 unk34;
} NetRec;

typedef struct NetObj {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u8 unk1E;
    u8 unk1F;
    u16 unk20;
    u16 pad22;
    s32 unk24;
    u8 pad28[0x34 - 0x28];
    s32 unk34;
    u8 pad38[0x44 - 0x38];
    u16 unk44;
} NetObj;

NetRec *func_00125C58(NetObj *obj, NetRec *rec)
{
    rec->unk4 = obj->unk44;
    rec->unk8 = obj->unk34;
    rec->unkC = obj->unk0;
    rec->unkE = obj->unk2;
    rec->unk10 = obj->unk4;
    rec->unk12 = obj->unk6;
    rec->unk16 = obj->unk8;
    rec->unk18 = obj->unkA;
    rec->unk1A = obj->unkC;
    rec->unk1C = obj->unk1F;
    rec->unk1E = obj->unk16;
    rec->unk20 = obj->unk1E;
    rec->unk22 = obj->unkE;
    rec->unk14 = obj->unk10;
    rec->unk24 = obj->unk12;
    rec->unk26 = obj->unk14;
    rec->unk28 = obj->unk18;
    rec->unk2A = obj->unk1A;
    rec->unk2C = obj->unk1C;
    rec->unk30 = obj->unk24;
    rec->unk34 = obj->unk20;
    return (NetRec *)(((u32)rec + 0x3B) & 0xFFFFFFFC);
}

typedef struct SaveObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x90 - 0x10];
    void *unk90;
    s32 unk94;
} SaveObj;

typedef struct SysState {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x4040 - 0xC];
    s32 unk4040;
} SysState;

extern SysState *D_00552050;
extern char D_005EBB00[];

void *func_004C7374(void *dst, s32 c, s32 n);
char *func_004C55F0(char *dst, const char *src);
char *func_00379180(char *dst, const char *src);
s32 func_004D9D58(const char *path, s32 mode);
s32 func_004DA610(s32 fd, void *buf, s32 n);
s32 func_004DA3A0(s32 fd, void *buf, s32 n);
s32 func_004D9FE8(s32 fd);
void func_00120738(SaveObj *obj, void *data);
void func_001211B0(SaveObj *obj, void *data);

s32 func_00125F88(SaveObj *obj, const char *name, s32 skip)
{
    char path[0x200];
    s32 fd;

    if (skip == 0) {
        func_004C7374(obj->unk90, 0, obj->unk94);
        func_00120738(obj, obj->unk90);
        if (name != NULL) {
            func_004C55F0(path, name);
            fd = func_004D9D58(path, 0x602);
            if (fd < 0) {
                return 0;
            }
            func_004DA610(fd, obj->unk90, obj->unk94);
            func_004D9FE8(fd);
        }
    }
    if (D_00552050->unk8 == 2) {
        D_00552050->unk4040 = 1;
    }
    return 1;
}

s32 func_00126040(SaveObj *obj, const char *name)
{
    char path[0x200];
    s32 fd;

    if (name != NULL) {
        func_004C55F0(path, name);
        func_00379180(path, D_005EBB00);
        fd = func_004D9D58(path, 1);
        if (fd < 0) {
            return 0;
        }
        func_004C7374(obj->unk90, 0, obj->unk94);
        func_004DA3A0(fd, obj->unk90, obj->unk94);
        func_004D9FE8(fd);
    }
    func_001211B0(obj, obj->unk90);
    return obj->unkC == 0x53;
}

typedef struct PosObj {
    u8 pad0[0x58];
    f32 unk58;
} PosObj;

f32 *func_00122390(PosObj *obj, void *buf);

f32 *func_001262F0(PosObj *obj, void *buf)
{
    f32 *p = func_00122390(obj, buf);
    *p = obj->unk58;
    return p + 1;
}
