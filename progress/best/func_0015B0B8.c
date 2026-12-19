s32 trigger_0015aa68(void *, s32, s32 *, s32 *);
void func_00159858(void *, s32);
char *func_0015B0B8(char *base, char *key) {
    s32 out[2];
    if (trigger_0015aa68(base, (s32)key, &out[0], &out[1]) == 0)
        return NULL;
    func_00159858(*(void **)base + out[0] * 0x14, out[1]);
    return (char *)1;
}
char *func_0015B050(char *base, char *key) {
    s32 out[2];
    u8 *record;
    if (trigger_0015aa68(base, (s32)key, &out[0], &out[1]) == 0)
        return NULL;
    record = *(u8 **)base + out[0] * 0x14;
    return *(char **)record + out[1] * 0x4B0 + 0x258;
}
