// 0x00489fb0 OPEN flags=/O2 /GX size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_00489fb0@@YGHPAUS2@@@Z" is 128 bytes, declared 102 (if the 26 extra bytes are the file's own static init and exit code, declare behind=26 on the header line); DISTANCE order=38 size=26 slots=0 regs_local=0 regs_eval=7 bytes=77
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int f0; };
struct S3 { int unk0[244]; int f3d0; int f3d4; };
extern int g_00541914;
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int __stdcall fn_00489fb0(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;

    v0 = g_005d2fa0;
    v1 = v0->f3d4;
    if (v1 <= 0) {
        return 0;
    }
    v2 = 0;
    do {
        if ((char)!_mbscmp(((S1 *)((int *)g_005d2fa0->f3d0)[v2])->f14, p1->f0) != 0) {
            return 1;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return 0;
}
