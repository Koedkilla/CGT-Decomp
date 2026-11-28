typedef struct {
    u8 pad[0xB8];
    unsigned long flags;
} Info;

typedef struct GObj {
    s32 type;
    u8 pad4[0x2C - 4];
    Info *info;
    u8 pad30[0x46 - 0x30];
    u8 team;
    u8 pad47[0x48C - 0x47];
    u32 unk48C;
    u8 pad490[0x12F0 - 0x490];
    u8 unk12F0;
} GObj;

extern u8 D_005623E8;

void func_001783A8(void);
void func_001839A0(GObj *, s32, s32);
void func_0022B0B0(GObj *, s32);
void func_00397638(u32, s32, void (*)(void), s32);
void func_00397708(u32, s32);

void func_001821D8(GObj *obj) {
    u32 h;
    u8 local;
    s32 mode;

    if (obj != NULL) {
        obj->team = 0;
        if (obj->type == 1) {
            h = obj->unk48C;
            if (h != 0xFFFFFFFF) {
                mode = 3;
                obj->unk12F0 = mode;
                func_00397638(h, 1, func_001783A8, 1);
                if (((s32)(obj->info->flags >> 6) & 0xF) == mode) {
                    func_00397708(h, 0);
                } else {
                    func_00397708(h, 1);
                }
            }
        } else if (obj->type == 0) {
            local = D_005623E8;
            obj->team = 0xFF;
            func_001839A0(obj, 0, 0);
            if (local == 0) {
                func_0022B0B0(obj, 0);
            } else {
                func_0022B0B0(obj, 1);
            }
        }
    }
}
