// 0x00489fb0 MATCH flags=/O2 size=102
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[244]; int f3d0; int f3d4; };
extern int g_00541914;
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int __stdcall fn_00489fb0(S2 *p1)
{
    int v2 = 0;
    int v1 = g_005d2fa0->f3d4;

    for (; v2 < v1; v2++) {
        if ((char)!_mbscmp(((S1 *)*((int *)g_005d2fa0->f3d0 + v2))->f14, p1->f0) != 0) {
            return 1;
        }
    }
    return 0;
}
