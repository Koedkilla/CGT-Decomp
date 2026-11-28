typedef struct Obj24E {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ void *unk64;
} Obj24E;

typedef struct Obj556704 {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s32 unk64;
} Obj556704;

typedef struct Obj55696C {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} Obj55696C;

/* only the first member is known; the object is larger than this function shows */
typedef struct Obj6335A0 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4[3];
} Obj6335A0;

/* 4-byte pointers the ROM reads with a full address (lui/lw): incomplete arrays keep them out of $gp */
extern Obj556704 *D_00556704[];
extern Obj55696C *D_0055696C[];
extern Obj6335A0 D_006335A0;

s32 func_00181880(void);
s32 func_00372938(void *arg0, s32 index);
s32 func_003720D0(void *arg0, u8 *slot);
void func_003BC678(s32 arg0, u32 id, s32 arg2);

void func_0024EC18(Obj24E *this) {
    if (func_00181880()) {
        s32 found = 0;
        u8 i;
        u8 slot;

        for (i = 0; i < 4; i++) {
            if (func_00372938(this->unk64, i) == 1) {
                slot = i;
                if (func_003720D0(this->unk64, &slot) == 0) {
                    found = 1;
                    break;
                }
            }
        }
        if (!found) {
            D_0055696C[0]->unk6C = 4;
            func_003BC678(D_006335A0.unk0, 0xE7819B23, 4);
            return;
        }
    }
    D_00556704[0]->unk64 = 3;
    func_003BC678(D_006335A0.unk0, 0xE2942BEC, 4);
}
