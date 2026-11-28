typedef struct Objective156 {
    s8 unk0;
    u8 pad1[0x1F3];
    struct Objective156 *unk1F4;
    u8 pad1F8[8];
} Objective156;

typedef struct Entry156 {
    u8 pad0[0x54];
} Entry156;

typedef struct Mgr156 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x3FF4];
    Objective156 *unk3FFC;
    u8 unk4000;
    u8 pad4001[3];
    Entry156 unk4004[1];
} Mgr156;

extern s32 D_0055F988[];
extern char D_005EE4A0[];

void *func_004BD7E0(s32 size, s32 tag);
Objective156 *func_00152E78(Objective156 *this, void *arg1, u8 id);
s32 func_004C5F08(const char *fmt, ...);
s32 func_004C4B68(s32, s32);
void func_00193600(void);
void func_001547E0(Mgr156 *this);
void ovl_netgui_a_func_00153BE0(Mgr156 *this);
s32 func_001564C0(Mgr156 *this, void *arg1);

static inline s32 Mgr156_IsSmall(Mgr156 *this) {
    return this->unk4 <= 0x10;
}

s32 func_00156370(Mgr156 *this, void *arg1) {
    Objective156 *obj;
    Objective156 *p;

    obj = func_00152E78(func_004BD7E0(0x200, 0x4B), arg1, this->unk4000);
    if (obj == NULL) {
        func_004C5F08(D_005EE4A0);
        return -1;
    }
    this->unk4000++;
    if (this->unk3FFC == NULL) {
        this->unk3FFC = obj;
    } else {
        p = this->unk3FFC;
        while (p->unk1F4 != NULL) {
            p = p->unk1F4;
        }
        p->unk1F4 = obj;
    }
    return obj->unk0;
}

void func_00156300(Mgr156 *this) {
    func_004C4B68(D_0055F988[0], 0);
    if (Mgr156_IsSmall(this) == 1) {
        func_00193600();
        func_001547E0(this);
    } else {
        ovl_netgui_a_func_00153BE0(this);
    }
}

Objective156 *func_00156418(Mgr156 *this, s8 id) {
    Objective156 *p = NULL;

    if (id >= 0) {
        for (p = this->unk3FFC; p != NULL; p = p->unk1F4) {
            if (p->unk0 == id) {
                break;
            }
        }
    }
    return p;
}

s32 func_00156468(Mgr156 *this, void *arg1) {
    if (func_001564C0(this, arg1) < 0) {
        return 0;
    }
    return *(s32 *)&this->unk4004[func_001564C0(this, arg1)].pad0[0x6C];
}
