/* identical to func_00122BA0 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 spdifMode : 1;
    u32 screenType : 2;
    u32 videoOutput : 1;
    u32 japLanguage : 1;
    u32 ps1drvConfig : 8;
    u32 version : 3;
    u32 language : 5;
    s32 timezoneOffset : 11;
} OsdConfigParam;

typedef struct {
    u8 reserved : 4;
    u8 daylightSaving : 1;
    u8 timeFormat : 1;
    u8 dateFormat : 2;
} OsdConfig2Byte;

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

void func_004D5390(OsdConfigParam *config);
void func_001A58F0(void *config, s32 size, s32 offset);
s32 func_002964F8(void);

s32 func_00122B60(void) {
    OsdConfigParam config;

    if (func_002964F8()) {
        return D_00324FC8[0].spdifMode;
    }
    func_004D5390(&config);
    return config.spdifMode;
}

s32 func_002965A8(void) {
    OsdConfigParam config;
    s32 tz;

    if (func_002964F8()) {
        tz = D_00324FC8[0].timezoneOffset;
    } else {
        func_004D5390(&config);
        if (config.version == 0) {
            tz = 0x21C;
        } else {
            tz = config.timezoneOffset;
        }
    }
    return tz;
}

s32 func_00122BF0(void) {
    OsdConfigParam config;
    OsdConfig2Byte config2;
    s32 ret;

    if (func_002964F8()) {
        ret = D_00324FC8[0].dateFormat;
    } else {
        func_004D5390(&config);
        if (config.version == 0) {
            ret = 0;
        } else {
            func_001A58F0(&config2, 1, 1);
            ret = config2.dateFormat;
        }
    }
    return ret;
}

s32 func_00122C58(void) {
    OsdConfigParam config;
    OsdConfig2Byte config2;
    s32 ret;

    if (func_002964F8()) {
        ret = D_00324FC8[0].daylightSaving;
    } else {
        func_004D5390(&config);
        if (config.version == 0) {
            ret = 0;
        } else {
            func_001A58F0(&config2, 1, 1);
            ret = config2.daylightSaving;
        }
    }
    return ret;
}
