typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 pad28[8];
    s32 unk30;
    void *unk34;
    s32 unk38;
    void *unk3C;
    u8 pad40[0x10];
} Sub50;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    void *unk10;
    s32 unk14;
    void *unk18;
    s32 unk1C;
    void *unk20;
} Sub24;

typedef struct {
    u8 pad0[0x34];
    Sub50 *unk34;
    s32 unk38;
    u8 pad3C[8];
    u32 unk44;
    u8 pad48[0xC];
    Sub24 *unk54;
    u32 unk58;
} Obj;

void func_004BD8B8(void *);

void func_0015D0D0(Obj *obj) {
    u32 i;

    if (obj->unk34 != NULL) {
        for (i = 0; i < obj->unk44; i++) {
            if (obj->unk34[i].unk34 != NULL) {
                func_004BD8B8(obj->unk34[i].unk34);
                obj->unk34[i].unk34 = NULL;
            }
            obj->unk34[i].unk30 = 0;
            if (obj->unk34[i].unk3C != NULL) {
                func_004BD8B8(obj->unk34[i].unk3C);
                obj->unk34[i].unk3C = NULL;
            }
            obj->unk34[i].unk38 = 0;
            if (obj->unk34[i].unk24 != NULL) {
                func_004BD8B8(obj->unk34[i].unk24);
                obj->unk34[i].unk24 = NULL;
            }
        }
        if (obj->unk34 != NULL) {
            func_004BD8B8(obj->unk34);
            obj->unk34 = NULL;
        }
        obj->unk44 = 0;
    }
    if (obj->unk54 != NULL) {
        for (i = 0; i < obj->unk58; i++) {
            if (obj->unk54[i].unk18 != NULL) {
                func_004BD8B8(obj->unk54[i].unk18);
                obj->unk54[i].unk18 = NULL;
            }
            obj->unk54[i].unk14 = 0;
            if (obj->unk54[i].unk20 != NULL) {
                func_004BD8B8(obj->unk54[i].unk20);
                obj->unk54[i].unk20 = NULL;
            }
            obj->unk54[i].unk1C = 0;
            if (obj->unk54[i].unk10 != NULL) {
                func_004BD8B8(obj->unk54[i].unk10);
                obj->unk54[i].unk10 = NULL;
                obj->unk54[i].unkC = 0;
            }
        }
        if (obj->unk54 != NULL) {
            func_004BD8B8(obj->unk54);
            obj->unk54 = NULL;
        }
        obj->unk58 = 0;
    }
    obj->unk38 = 0;
}
