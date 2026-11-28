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

s32 func_00122A60(void) {
    if (D_00324FD0[0] == 0) {
        func_001229F0();
    }
    return D_00324FD0[4] == 'T';
}

s32 func_00122AA0(void) {
    OsdConfigParam config;

    func_001A5690(&config);
    if (func_00122A60()) {
        return D_00324FC8[0].language;
    }
    func_001A5690(&config);
    if (config.version == 0) {
        return config.japLanguage;
    }
    return config.language;
}

void func_00122B00(T10KConfig *config) {
    D_00324FC8[0] = *config;
}
