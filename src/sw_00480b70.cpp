// 0x00480b70 OPEN flags=/O2 size=242
// OPEN: DIFFERENT size differs: the object's function "?fn_00480b70@S1@@QAEHXZ" is 240 bytes, declared 242; DISTANCE order=47 size=2 slots=0 regs_local=15 regs_eval=1 bytes=157
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int unk44; int unk48; int f4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; int fn_00480b70(void); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
int __stdcall fn_0052784e(int, int, int, int, int, int);
int fn_00527d70(int, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);

int S1::fn_00480b70(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S2 loc44;
    S3 loc28;

    if (!this->f4c) {
        return v6;
    }
    GetClientRect(this->f20, &loc44);
    switch (this->f64) {
    case 1:
        goto L00480ba1;
    case 0:
        v0 = loc44.f8;
        v1 = loc44.f0;
        fn_0052784e(0, v1, loc44.fc - 0xf, v0, 0xf, 0x40);
        loc28.f0 = 0x800;
        loc28.f4 = 3;
        loc28.f8 = 0;
        loc28.fc = this->f40 - 1;
        loc28.f10 = v0 - v1;
        fn_00527d70(2, &loc28, 1);
        return v6;
    default:
        return v6;
    }
L00480ba1:
    v2 = loc44.f8;
    v3 = loc44.fc;
    v4 = loc44.f4;
    v5 = v2 - 0xf;
    fn_0052784e(0, v5, v4, v2 - v5, v3, 0x40);
    loc28.f0 = 0x800;
    loc28.f4 = 3;
    loc28.f8 = 0;
    loc28.fc = this->f40 - 1;
    loc28.f10 = v3 - v4;
    return fn_00527d70(2, &loc28, 0);
}
