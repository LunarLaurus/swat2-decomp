// 0x004a1250 OPEN flags=/O2 size=1198
// OPEN: DIFFERENT size differs: the object's function "?fn_004a1250@S1@@QAEHXZ" is 1056 bytes, declared 1198; DISTANCE order=93 size=142 slots=0 regs_local=15 regs_eval=98 bytes=857
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[122]; int f1e8; int f1ec; int unk1f0[947]; int f10bc; int fn_00494de0(S3 *); int fn_004a1250(void); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int f0; int f4; };
struct S4 { int unk0[114]; int f1c8; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int fn_0052784e(int, int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
extern "C" __declspec(dllimport) S2 *__stdcall SendMessageA(int, int, S2 *, int);

int S1::fn_004a1250(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S2 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S3 loc8;

    this->fn_00494de0(&loc8);
    v0 = this->f1ec;
    v1 = loc8.f4;
    if (g_005d2fa0->f1c8) {
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0x14, v0 - v1 + 0x112, 0, 0, 5);
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0x14, this->f1ec - loc8.f4 + 0x12a, 0, 0, 5);
        v2 = this->f1e8 - loc8.f0 + 0x14;
        v3 = this->f1ec - loc8.f4 + 0x142;
        v4 = 0;
        v5 = 0;
        v6 = 5;
    } else {
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0x14, v0 - v1 + 0x112, 0, 0, 5);
        v2 = this->f1e8 - loc8.f0 + 0x14;
        v3 = this->f1ec - loc8.f4 + 0x12a;
        v4 = 0;
        v5 = 0;
        v6 = 5;
    }
    fn_0052784e(0, v2, v3, v4, v5, v6);
    v7 = SendMessageA(this->f10bc, 0x147, 0, 0);
    if ((int)v7 != -1) {
        if (SendMessageA(this->f10bc, 0x150, v7, 0)->f8) {
            fn_0052784e(0, this->f1e8 - loc8.f0 + 0x145, this->f1ec - loc8.f4 + 0x156, 0, 0, 5);
        }
    }
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0x14, this->f1ec - loc8.f4 + 0xdc, 0, 0, 5);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0x14, this->f1ec - loc8.f4 + 0xfa, 0, 0, 5);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0x37, this->f1ec - loc8.f4 + 0x172, 0, 0, 5);
    v8 = this->f1ec;
    v9 = loc8.f4;
    if (g_005d2fa0->f1c8) {
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, v8 - v9 + 0xce, 0, 0, 5);
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, this->f1ec - loc8.f4 + 0xf3, 0, 0, 5);
        v10 = this->f1ec - loc8.f4 + 0x118;
        v11 = 0;
        v12 = 0;
        v13 = 5;
    } else {
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, v8 - v9 + 0xf2, 0, 0, 5);
        fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, this->f1ec - loc8.f4 + 0x118, 0, 0, 5);
        v10 = this->f1ec - loc8.f4 + 0x13e;
        v11 = 0;
        v12 = 0;
        v13 = 5;
    }
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, v10, v11, v12, v13);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, this->f1ec - loc8.f4 + 0x13d, 0, 0, 5);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, this->f1ec - loc8.f4 + 0x162, 0, 0, 5);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, this->f1ec - loc8.f4 + 0xce, 0, 0, 5);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0xab, this->f1ec - loc8.f4 + 0xf3, 0, 0, 5);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0xb2, this->f1ec - loc8.f4 + 0xa3, 0, 0, 5);
    return fn_0052784e(0, this->f1e8 - loc8.f0 + 0x145);
}
