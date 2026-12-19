s32 func_0016CF00(void *arg0) {
    void *manager;
    s32 (*callback)(void);
    manager = *(void **)((u8 *)arg0 + 0x4C);
    callback = *(s32 (**)())((u8 *)manager + 0xD8);
    return callback != NULL ? callback() : 0;
}
