extern u8 *camTrackState;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern f32 camSnapX;
extern f32 camRailParam;
extern f32 camSnapZ;
f32 vec3LengthSq(f32, f32, f32);

s32 func_800120D4(void) {
    f32 dist;
    u8 *temp;
    s32 var_v0;
    s32 var_v1;

    dist = vec3LengthSq(viewOrigin - camSnapX, viewOriginY - camRailParam, viewOriginZ - camSnapZ);
    temp = camTrackState;
    var_v0 = temp[0x2C] != 0;
    var_v1 = 1;
    if (!(dist < 2000.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        return -(temp[0x2D] == 0) | 1;
    }
    return 0;
}
