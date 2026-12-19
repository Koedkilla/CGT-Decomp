
void *func_003192A0(s32, s32);
void func_001E9EB8(void *, void *, s32, s32, s32);
s32 func_001FB538(void *);
void func_001E6F28(void *, s32, s32, s32, s32);
s32 func_00347AE8(s32);
s32 func_00403D28(s32, s32, s32);
void func_002D4BF0(s32, s32);
void func_002D22E0(s32);
extern s32 D_0056167C;

s32 func_001A7768(s32 arg0) {
    void *obj = func_003192A0(D_0055F9C0, arg0);
    if (obj == NULL) return 1;
    if (*(s32 *)obj != 1) return 0;
    void **item = *(void ***)((s8 *)obj + 0xA18);
    for (s32 i = 0; i < 0x28; i++, item++) {
        if (*item == NULL) continue;
        s32 *info = *(s32 **)((s8 *)*item + 0x20);
        s32 valid = 0;
        if (info[0] == 5) {
            valid = 1;
            if (info[0xEC / 4] != 10) valid = 0;
        }
        if (valid != 1) continue;
        return 1;
    }
    return 0;
}
s32 func_001A7998(s32 arg0) {
    void *obj = func_003192A0(D_0055F9C0, arg0);
    if (obj == NULL) return 0;
    void *vtable = *(void **)((s8 *)obj + 0x4C);
    s16 offset = *(s16 *)((s8 *)vtable + 0xF0);
    void *(*callback)(void *) = *(void *(**)(void *))((s8 *)vtable + 0xF4);
    void *ret = callback((s8 *)obj + offset);
    s32 result = 0;
    if (ret != NULL) {
        s32 *info = *(s32 **)((s8 *)ret + 0x20);
        if (info[0] == 5) {
            s32 code = info[0xEC / 4];
            if (code == 6) goto success;
            if (code == 0x1B) goto success;
        }
    }
    return result;
success:
    result = 1;
    return result;
}
void func_001A6BE0(s32 arg0, s32 arg1) {
    void *obj = func_003192A0(D_0055F9C0, arg0);
    if (obj != NULL) {
        if (arg1 != 0)
            *(s32 *)((s8 *)obj + 0xF00) |= 0x20000;
        else
            *(s32 *)((s8 *)obj + 0xF00) &= 0xFFFDFFFF;
    }
}
void func_001A6B60(s32 arg0, s32 arg1) {
    void *obj = func_003192A0(D_0055F9C0, arg0);
    void **item = *(void ***)((s8 *)obj + 0xA18);
    s32 i = 0;
    while (i < 0x28) {
        void *entry = *item;
        i++;
        if (entry != NULL) {
            if (*(s32 *)((s8 *)entry + 4) == arg1) {
                func_001E9EB8(obj, entry, 0, 0, 0);
                return;
            }
        }
        item++;
    }
}
