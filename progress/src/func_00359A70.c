void *func_00359A70(void *list, void *node) {
    if (*(void **)((u8 *)list + 0x14) == NULL) {
        *(void **)((u8 *)list + 0x14) = node;
    } else {
        *(void **)((u8 *)*(void **)((u8 *)list + 0x18) + 0xC) = node;
    }
    *(void **)((u8 *)list + 0x18) = node;
    *(s32 *)((u8 *)list + 0x10) += 1;
    return node;
}
