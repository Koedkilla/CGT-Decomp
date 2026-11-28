typedef struct NetState {
    char pad0[0x5BD0];
    s32 cur;                        /* 0x5BD0 */
    s32 modes[37];                  /* 0x5BD4 */
    void (*callback)(s32, s32);     /* 0x5C68 */
} NetState;

extern NetState D_F90B80;
extern const char D_00376488[];
extern const char D_003764B8[];
s32 func_00108A38(s32 mode);
void func_001A8090(const char *fmt, ...);

void func_00111DF0(u8 type) {
    s32 mode = D_F90B80.modes[D_F90B80.cur];

    if (mode != 5) {
        switch (type) {
        case 0x80:
            mode = 0;
            break;
        case 1:
            mode = 1;
            break;
        case 0x81:
            mode = 2;
            break;
        case 2:
        case 0x82:
            mode = 5;
            break;
        }
    }
    if (D_F90B80.callback != NULL) {
        if (mode != 5) {
            D_F90B80.callback(5, 0);
        } else {
            D_F90B80.callback(6, 0);
        }
    }
    if (func_00108A38(mode) != 0) {
        func_001A8090(D_00376488);
    }
    func_001A8090(D_003764B8, type, mode);
}
