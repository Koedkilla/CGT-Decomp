typedef struct NetState {
    char pad0[0x404];
    s32 unk404;                     /* 0x404 */
    char pad408[0x5BD0 - 0x408];
    s32 cur;                        /* 0x5BD0 */
    s32 modes[37];                  /* 0x5BD4 */
    void (*callback)(s32, s32);     /* 0x5C68 */
} NetState;

extern NetState D_F90B80;
extern u8 D_00F967F1[];
extern const char D_00376500[];
void func_001A8090(const char *fmt, ...);

void func_001120C0(u8 type) {
    D_00F967F1[0] = type;
    D_F90B80.unk404 = type;
    if (D_F90B80.callback != NULL) {
        if (type != 0) {
            D_F90B80.callback(3, 0);
        } else {
            D_F90B80.callback(4, 0);
        }
    }
    func_001A8090(D_00376500, type);
}
