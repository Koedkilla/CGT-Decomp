typedef struct {
    u8 pad0[0x50];
} GVDeviceInfo_00510968;       /* 0x50 */

/* read with lui/lw in the ROM (this file is built without small data) */
extern s32 D_0061FC48[];

s32 func_00511E90(GVDeviceInfo_00510968 *, s32, s32);
s32 func_00510E00(GVDeviceInfo_00510968 *, s32, s32);
void func_005117D0(s32);
void func_00512388(s32);

/* GameSpy Voice: list the devices of each kind into devices[], returning how many were written
   (func_00511E90 adds the "System Sound" playback device when types has bit 1) */
s32 func_00510968(GVDeviceInfo_00510968 *devices, s32 maxDevices, s32 types) {
    s32 numDevices = 0;

    numDevices += func_00511E90(&devices[numDevices], maxDevices - numDevices, types);
    numDevices += func_00510E00(&devices[numDevices], maxDevices - numDevices, types);
    return numDevices;
}

void func_005109D0(s32 arg0) {
    if (arg0 != D_0061FC48[0])
        func_005117D0(arg0);
    else
        func_00512388(arg0);
}
