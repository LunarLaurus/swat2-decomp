// 0x00494a70 OPEN flags=/O2 size=120
// OPEN: DIFFERENT byte 20 (address 0x00494a84) differs; DISTANCE order=14 size=0 slots=0 regs_local=0 regs_eval=4 bytes=31
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; void fn_00494a70(void); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int f8; int fc; };
extern int g_00541dc0;
S2 *__stdcall fn_00527f56(S3 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);

void S1::fn_00494a70(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S3 loc16;

    v0 = fn_00527f56(&loc16);
    v1 = v0->f0;
    v2 = v0->f4;
    LockWindowUpdate(this->f20);
    v3 = this->f1e8;
    v4 = this->f1ec;
    v5 = v3 - v1;
    v6 = v4 - v2;
    loc16.f0 = v5 + 0x145;
    loc16.f8 = v5 + 0x264;
    loc16.fc = v6 + 0x189;
    loc16.f4 = v6 + 0xc8;
    InvalidateRect(this->f20, &loc16, 0);
    LockWindowUpdate(0);
}
