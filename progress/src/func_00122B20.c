typedef struct {
    u32 spdifMode : 1;
    u32 screenType : 2;
    u32 videoOutput : 1;
    u32 japLanguage : 1;
    u32 ps1drvConfig : 8;
    u32 version : 3;
    u32 language : 5;
    u32 timezoneOffset : 11;
} OsdConfigParam;

typedef struct {
    s16 timezoneOffset;
    u8 screenType;
    u8 dateFormat;
    u8 language;
    u8 spdifMode;
    u8 daylightSaving;
    u8 timeFormat;
} T10KConfig;

extern T10KConfig D_00324FC8[];
extern char D_00324FD0[];
extern char D_003784E0[];

s32 func_001AA730(char *path, s32 flags);
s32 func_001AAD78(s32 fd, void *buf, s32 size);
s32 func_001AA9C0(s32 fd);
void func_001A5690(OsdConfigParam *config);
s32 func_00122A60(void);
s32 func_001227E8(s32 arg0, s32 arg1, u8 *buf, u32 len);

s32 func_00122930(s32 arg0, s32 arg1, u8 *buf, u32 len) {
    u8 *p = buf;
    u32 n;

    if (*p++ != 0xF0) {
        return -1;
    }
    for (n = 2; n <= len; n++) {
        if (*p++ == 0xF7) {
            return func_001227E8(arg0, arg1, buf, n);
        }
    }
    return -1;
}

s32 func_001229A8(s32 arg0, s32 arg1, u8 *buf, u32 len) {
    switch (*buf) {
    case 0xF9:
        len = 5;
        break;
    case 0xFD:
        len = 7;
        break;
    default:
        return -1;
    }
    return func_001227E8(arg0, arg1, buf, len);
}

char *func_001229F0(void) {
    s32 fd;

    if (D_00324FD0[0] == 0) {
        fd = func_001AA730(D_003784E0, 1);
        if (fd >= 0) {
            func_001AAD78(fd, D_00324FD0, 0xE);
            func_001AA9C0(fd);
        }
    }
    return D_00324FD0;
}

s32 func_00122B20(void) {
    OsdConfigParam config;

    if (func_00122A60()) {
        return D_00324FC8[0].screenType;
    }
    func_001A5690(&config);
    return config.screenType;
}
