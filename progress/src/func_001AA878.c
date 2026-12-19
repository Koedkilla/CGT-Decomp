extern s32 D_00552E78;
extern const char D_005F1E38[];
void func_004C9058(char *, const char *, s32, s32);
void func_001AA878(s32 version) {
    char buffer[0x100];
    if (D_00552E78 == -1) {
        D_00552E78 = version;
    } else if (D_00552E78 != version) {
        func_004C9058(buffer, D_005F1E38, D_00552E78, version);
    }
}
