typedef struct {
    s32 max_connect;
    s32 now_connect;
    u8 status[2];
} KbInfo;

typedef struct {
    s32 led;
    s32 mkey;
    s32 len;
    u16 keycode[62];
} KbData; /* 0x88 bytes */

extern KbInfo D_00983030;
extern KbData D_009830B8;
extern char D_00374C88[];
extern char D_00374CA8[];
extern char D_00374CC0[];
extern char D_00374CD8[];
extern char D_00374CF8[];
extern char D_00374D18[];

/* 8-byte objects: small data for the compiler (-G8), not for the assembler (-G4) */
extern s32 D_0037FF18[2];
extern s32 D_0037FF1C[2];
extern s32 D_0037FF20[2];
extern s32 D_0037FF24[2];
extern s32 D_0037FF28[2];
#define NG_unk8  (D_0037FF18[0])
#define NG_unkC  (D_0037FF1C[0])
#define NG_unk10 (D_0037FF20[0])
#define NG_unk14 (D_0037FF24[0])
#define NG_unk18 (D_0037FF28[0])

s32 D_00623914;
s32 D_00623918;
s32 D_0062391C;
s32 D_00623920;
s32 D_00623924;
s32 D_00623928;

s32 func_00120C38(KbInfo *info);
s32 func_00121160(s32 mode, s32 *result);
s32 func_00120F78(s32 port, s32 arg);
s32 func_00120EA0(s32 port, u8 led);
s32 func_00120CE0(s32 port, KbData *data);
void func_00101960(void);
void func_00101928(void);
void func_001A8090(const char *fmt, ...);

s32 func_001014A8(KbData *out) {
    s32 result;
    s32 found = 0;
    s32 ret;
    s32 old;
    u8 led;
    s32 i;
    KbInfo *info;

    switch (NG_unk8) {
    case 0:
        ret = func_00120C38(&D_00983030);
        if (ret != 0) {
            func_001A8090(D_00374C88, ret);
            return -1;
        }
        D_00623918 = 1;
        break;
    case 1:
        if (func_00121160(1, &result) == 1) {
            break;
        }
        if (result != 0) {
            func_001A8090(D_00374CA8, result);
            NG_unk8 = 0;
            return -1;
        }
        info = &D_00983030;
        if (*(u16 *)info->status == 0) {
            NG_unk8 = 0;
            return -1;
        }
        if (info->status[D_00623920] != 0) {
            found = 1;
        } else if (info->status[1 - D_00623920] != 0) {
            found = 1;
            D_00623920 = 1 - D_00623920;
            func_001A8090(D_00374CC0, D_00623920);
        }
        if (!found) {
            D_00623918 = 4;
            break;
        }
        D_00623928 = 1;
        func_00101960();
        ret = func_00120F78(NG_unk10, 0);
        if (ret != 0) {
            func_001A8090(D_00374CD8, ret);
            NG_unk8 = 0;
            return -1;
        }
        D_00623918 = 3;
        break;
    case 3:
        if (func_00121160(1, &result) == 1) {
            break;
        }
        if (result != 0) {
            func_001A8090(D_00374CA8, result);
            NG_unk8 = 0;
            return -1;
        }
        D_00623914 = D_00983030.status[NG_unk10];
        NG_unkC |= 1;
        ret = func_00120EA0(NG_unk10, 1);
        if (ret != 0) {
            func_001A8090(D_00374CF8, ret);
            NG_unk8 = 0;
            return -1;
        }
        D_00623918 = 2;
        break;
    case 2:
        if (func_00121160(1, &result) == 1) {
            break;
        }
        if (result != 0) {
            func_001A8090(D_00374CA8, result);
            NG_unk8 = 0;
            return -1;
        }
        D_00623918 = 4;
        break;
    case 4:
        if (NG_unk18 != 0) {
            func_00101928();
            D_00623928 = 0;
            break;
        }
        ret = func_00120CE0(NG_unk10, &D_009830B8);
        if (ret != 0) {
            func_001A8090(D_00374D18, ret);
            NG_unk8 = 0;
            return -1;
        }
        D_00623918 = 5;
        break;
    case 5:
        if (func_00121160(1, &result) == 1) {
            break;
        }
        if (result != 0) {
            func_001A8090(D_00374CA8, result);
            NG_unk8 = 0;
            return -1;
        }
        D_00623918 = 4;
        if (out != NULL) {
            D_009830B8.led = NG_unkC;
            *out = D_009830B8;
        }
        if (NG_unk14 > 0) {
            D_00623924 = NG_unk14 - 1;
            if (D_00623924 < 0) {
                D_00623924 = 0;
            }
            break;
        }
        led = NG_unkC;
        old = D_0062391C;
        for (i = 0; i < D_009830B8.len; i++) {
            if ((D_009830B8.keycode[i] & 0x8000) && (D_009830B8.keycode[i] & ~0x8000) == 0x47) {
                led ^= 4;
            } else if ((D_009830B8.keycode[i] & 0xC000) && (D_009830B8.keycode[i] & ~0xC000) == 0x53) {
                led ^= 1;
            } else if ((D_009830B8.keycode[i] & 0x8000) && (D_009830B8.keycode[i] & ~0x8000) == 0x39
                       && (D_009830B8.mkey & 0xDD) == 0) {
                led ^= 2;
            }
        }
        if (led != old) {
            D_0062391C = led;
            ret = func_00120EA0(D_00623920, led);
            if (ret != 0) {
                func_001A8090(D_00374CF8, ret);
                NG_unk8 = 0;
                return -1;
            }
            NG_unk8 = 2;
        }
        return 1;
    }
    return 0;
}
