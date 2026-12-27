// 0x0050f7b0 MATCH flags=/O2 size=90
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int unk0[339]; int f54c; int f550; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int fn_0048c710(int, int, int); };
extern S3 *g_00541c28;
extern S2 *g_005d2fa0;
extern S4 *g_005d2fe0;
S5 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

void __stdcall fn_0050f7b0(S1 *p1)
{
    S5 *v2;
    S4 *v1;
    int v0 = p1->f0;

    g_005d2fa0->f550 = p1->f0;
    g_005d2fa0->f54c = v0;
    (v2 = fn_00527a34(GetParent((v1 = g_005d2fe0)->f20)))->fn_0048c710(0x54c + (int)g_005d2fa0, (int)g_005d2fa0 + 0x550, g_00541c28->f0);
}
