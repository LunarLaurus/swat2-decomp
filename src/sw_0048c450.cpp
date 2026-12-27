// 0x0048c450 OPEN flags=/O2 size=177
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c450@S1@@QAEXPAUS2@@@Z" is 144 bytes, declared 177; DISTANCE order=28 size=33 slots=0 regs_local=13 regs_eval=13 bytes=114
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; void fn_0048c450(S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int f0; int f4; };
extern int g_00541e44;
int fn_00527e8a(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S1 *, int, int);

void S1::fn_0048c450(S2 *p1)
{
    int v0;
    int v1;
    int v3;
    S3 *v4;
    int v6;
    int v7;
    int v8;
    int v9;
    S3 loc8;

    if (fn_00527e8a() & 0x40000) {
        v0 = g_00541e44;
        v1 = GetSystemMetrics(0x21);
        loc8.f0 = GetSystemMetrics(0x20);
        loc8.f4 = v1;
        v4 = &loc8;
    } else {
        v0 = g_00541e44;
        v3 = GetSystemMetrics(8);
        loc8.f0 = GetSystemMetrics(7);
        loc8.f4 = v3;
        v4 = &loc8;
    }
    v6 = v4->f0;
    v7 = v4->f4;
    ((int (__stdcall *)(int))v0)(0x1e);
    GetWindowRect(p1->f20, this);
    OffsetRect(this, -this->f0, -this->f4);
    this->f0 += v6;
    this->f8 -= v6;
    this->f4 += v7;
    v8 = ((int (__stdcall *)(int))v0)(6);
    v9 = this->f4;
    this->fc = v9 - v8 + ((int (__stdcall *)(int))v0)(4);
}
