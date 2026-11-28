s32 func_00282BE8(s32);

/* Message handler: message 0x15 is handled here, everything else is left to the caller. */
s32 func_0027DA58(void *self, s32 msg) {
    switch (msg) {
    case 0x15:
        func_00282BE8(0);
        return 1;
    }
    return 0;
}
