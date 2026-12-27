// 0x00494de0 OPEN flags=/O2 size=425
// OPEN: DIFFERENT size differs: the object's function "?fn_00494de0@S1@@QAEXPAUS2@@@Z" is 416 bytes, declared 425; DISTANCE order=43 size=9 slots=0 regs_local=42 regs_eval=2 bytes=328
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[1096]; int f1120; int f1124; int f1128; int f112c; int f1130; int f1134; int f1138; int f113c; int f1140; int f1144; int f1148; int f114c; int f1150; int f1154; int f1158; int f115c; int f1160; int f1164; int f1168; int f116c; int f1170; int f1174; int f1178; int f117c; int f1180; int f1184; void fn_00494de0(S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int unk4; };
struct S5 { int unk0[114]; int f1c8; };
extern S5 *g_005d2fa0;
S3 *__stdcall fn_00527f56(S4 *);

void S1::fn_00494de0(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S4 loc8;

    v0 = fn_00527f56(&loc8);
    v1 = v0->f0;
    v2 = v0->f4;
    v3 = 0xaa - v1;
    this->f1124 = 0x2c - v2;
    this->f1120 = v3;
    this->f1128 = 0x136 - v1;
    this->f112c = 0x13 - v2;
    if (g_005d2fa0->f1c8 != 0) {
    } else {
        v3 = 0xdc - v1;
    }
    this->f1130 = v3;
    v5 = 0x5d - v2;
    this->f1134 = v5;
    if (g_005d2fa0->f1c8 != 0) {
        v6 = 0x1df;
    } else {
        v6 = 0x1ac;
    }
    this->f113c = v5;
    this->f1144 = v5;
    this->f1138 = v6 - v1;
    this->f1148 = 0x87 - v1;
    this->f114c = 0xc3 - v2;
    v7 = 0x145 - v1;
    this->f1150 = 0x192 - v1;
    this->f1140 = v7;
    this->f1154 = 8 - v2;
    this->f1168 = v7;
    this->f1158 = 0x249 - v1;
    this->f115c = 0x4b - v2;
    this->f1160 = 0x19 - v1;
    this->f1164 = 0xd4 - v2;
    this->f116c = 0xee - v2;
    if (g_005d2fa0->f1c8 != 0) {
        v8 = 0x102;
    } else {
        v8 = 0x107;
    }
    this->f1170 = v7;
    v9 = 0x1df - v1;
    this->f1174 = v8 - v2;
    this->f1178 = v9;
    if (g_005d2fa0->f1c8) {
        v10 = 0x12a - v2;
    } else {
        v10 = this->f1174;
    }
    this->f1180 = v9;
    this->f117c = v10;
    this->f1184 = 0xca - v2;
    p1->f0 = v1;
    p1->f4 = v2;
}
