// 0x004a6a50 MATCH flags=/O2 size=115
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00480990(int); int fn_00480c70(void); };
struct S2 { int unk0[1055]; int f107c; int unk1080[74]; int f11a8; int fn_00494af0(int); int fn_004a5ff0(void); int fn_004a6a50(void); int fn_004a7c80(void); };
struct S3 { int fn_00507310(int); };
extern int g_00541e20;
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004a6a50(void)
{
    S1 *v2;
    int v0;
    int v1;
    int v3;

    this->fn_004a5ff0();
    this->fn_004a7c80();
    this->f11a8 = v0 = SendMessageA(this->f107c, 0x150, v3 = SendMessageA(this->f107c, 0x147, 0, 0), 0);
    v1 = g_005d2fa0->fn_00507310(v0);
    this->fn_00494af0(this->f11a8);
    (v2 = (S1 *)((int)this + 0x1f0))->fn_00480c70();
    return v2->fn_00480990(v1);
}
