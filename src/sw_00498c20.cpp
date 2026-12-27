// 0x00498c20 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_00498c20@S2@@QAEHH@Z" is 80 bytes, declared 68 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=14 size=12 slots=0 regs_local=0 regs_eval=1 bytes=37
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0[1071]; int f10bc; int fn_00498c20(int); };
struct S3 { int unk0[244]; S1 *f3d0; int f3d4; };
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_00498c20(int p1)
{
    int v0;
    S3 *v1;
    int v2;
    int v3;
    S1 *v4;

    v0 = SendMessageA(this->f10bc, 0x150, p1, 0);
    v1 = g_005d2fa0;
    v2 = v1->f3d4;
    if ((unsigned int)v2 <= 0) {
        v3 = 0;
        return v3;
    }
    v4 = v1->f3d0;
    for (v3 = 0; (unsigned int)v3 < (unsigned int)v2; v3 = v3 + 1, v4 = (S1 *)((int)v4 + 4)) {
        if (v4->f0 == v0) {
            return v3;
        }
    }
    return v3;
}
