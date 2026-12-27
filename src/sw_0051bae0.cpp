// 0x0051bae0 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_0051bae0@@YGPAUS1@@PAUS2@@HH@Z" is 128 bytes, declared 193; DISTANCE order=42 size=65 slots=0 regs_local=1 regs_eval=4 bytes=97
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00526e90(int, int, int, int, int); };
struct S2 { int unk0; int f4; S1 *fn_00526c20(int); };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; int unkc; int unk10; };
S2 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527b30(int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S4 *);

S1 *__stdcall fn_0051bae0(S2 *p1, int p2, int p3)
{
    S2 *v0;
    S1 *v1;
    int v2;
    int v3;
    S3 loc24;
    S4 loc20;

    fn_00527776();
    fn_00527b30(p1->f4);
    v0 = fn_005272b0(0x70);
    p1 = v0;
    if (v0) {
        v1 = v0->fn_00526c20(loc24.f0);
    } else {
        v1 = 0;
    }
    GetCursorPos(&loc20);
    v2 = loc20.f4;
    v3 = loc20.f0;
    loc20.f4 = v2 + 0xa;
    loc20.f0 = v3 + 0xa;
    v1->fn_00526e90(v3 + 0xa, v2 + 0xa, 0x1f4, 0, 0);
    fn_005275de();
    return v1;
}
