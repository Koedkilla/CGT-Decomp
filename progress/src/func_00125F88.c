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

extern SysState *D_00552050[];

void *func_004C7374(void *dst, s32 c, s32 n);
char *func_004C55F0(char *dst, const char *src);
s32 func_004D9D58(const char *path, s32 mode);
s32 func_004DA610(s32 fd, void *buf, s32 n);
s32 func_004D9FE8(s32 fd);
void func_00120738(SaveObj *obj, void *data);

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
    if (D_00552050[0]->unk8 == 2) {
        D_00552050[0]->unk4040 = 1;
    }
    return 1;
}
