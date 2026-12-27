// 0x0051a430 OPEN flags=/O2 size=162
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a430@S1@@QAEHH@Z" is 160 bytes, declared 162; DISTANCE order=16 size=2 slots=0 regs_local=0 regs_eval=1 bytes=105
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S4 *f40; int unk44; int unk48; int unk4c; int f50; int f54; int f58; int f5c; int fn_0051a430(int); };
struct S2 { int unk0; int f4; int f8; int fc; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_00527a3a(int);
int fn_00527d70(int, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);

int S1::fn_0051a430(int p1)
{
    int v1;
    int v2;
    int v3;
    S2 loc44;
    S3 loc28;

    GetClientRect(this->f20, &loc44);
    if (IsWindowVisible(this->f40->f20) == 0) {
        fn_00527a3a(5);
    }
    v1 = loc44.fc;
    v2 = loc44.f4;
    fn_0052784e(0, v3 = loc44.f8 - 0xf, v2, loc44.f8 - v3, v1, 0x40);
    loc28.fc = this->f5c * this->f58 + this->f54 + this->f50;
    loc28.f0 = 0x800;
    loc28.f4 = 3;
    loc28.f8 = 0;
    loc28.f10 = v1 - v2;
    return fn_00527d70(2, &loc28, 1);
}
