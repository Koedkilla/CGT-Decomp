extern s32 func_00448A10(void *, s32);
extern void func_00448B18(void *);
extern s32 func_0044B0C8(s32);
extern s32 func_0044B7E0(s32);
extern s32 *gs_darray_0044b0d0(s32, s32);
void func_00448B78(void *arg0) {
    s32 i = 0;
    s32 count = func_0044B0C8(*(s32 *)((u8 *)arg0 + 4));
    if (count > 0) {
        do {
            func_00448A10(arg0, *gs_darray_0044b0d0(*(s32 *)((u8 *)arg0 + 4), i));
            i++;
        } while (i < count);
    }
    func_0044B7E0(*(s32 *)((u8 *)arg0 + 4));
    func_00448B18(arg0);
}

extern s32 func_004480B0(s32);
extern void func_00447DF0(void *);
void func_00448B18(void *arg0) {
    volatile s32 node = *(s32 *)((u8 *)arg0 + 0x5C8);
    if (node == 0) return;
    do {
        s32 next = func_004480B0(node);
        func_00447DF0((void *)&node);
        node = next;
    } while (node != 0);
    *(s32 *)((u8 *)arg0 + 0x5C8) = 0;
}

extern s32 gs_darray_0044af68(s32, s32, s32);
void func_00448C00(void *arg0) {
    *(s32 *)((u8 *)arg0 + 4) = gs_darray_0044af68(4, 0x64, 0);
    *(s32 *)((u8 *)arg0 + 0x5C8) = 0;
}

extern s32 func_0042AF00(s32);
extern s32 func_00447D48(s32);
extern s32 *gs_hashtable_0044bc58(s32, void *);
extern s32 *gs_hashtable_0044bdd0(s32, void *);
s32 func_00448C38(s32 arg0, s32 arg1) {
    s32 key[2];
    s32 result;
    s32 *entry;
    key[0] = arg1;
    entry = gs_hashtable_0044bdd0(func_00447D48(arg0), key);
    if (entry == 0) {
        key[0] = func_0042AF00(arg1);
        key[1] = 1;
        gs_hashtable_0044bc58(func_00447D48(arg0), key);
        return key[0];
    }
    result = entry[0];
    entry[1]++;
    return result;
}
