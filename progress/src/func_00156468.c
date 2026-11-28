typedef struct Entry156 {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x38];
} Entry156; /* 0x54 bytes */

typedef struct Mgr156 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4050];
    Entry156 unk4058[5];
} Mgr156;

extern s32 D_0055F988[];

s32 func_004C4B68(s32, s32);
void func_00193600(void);
void func_001547E0(Mgr156 *this);
void ovl_netgui_a_func_00153BE0(Mgr156 *this);
s32 func_001564C0(Mgr156 *this, void *arg1);

static inline s32 Mgr156_IsSmall(Mgr156 *this) {
    if (this->unk4 <= 0x10) {
        return 1;
    }
    return 0;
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

/* looks up arg1's slot (func_001564C0) and returns that slot's entry value, 0 when it has none */
s32 func_00156468(Mgr156 *this, void *arg1) {
    if (func_001564C0(this, arg1) >= 0) {
        return this->unk4058[func_001564C0(this, arg1)].unk18;
    }
    return 0;
}
