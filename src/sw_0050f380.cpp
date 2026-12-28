// 0x0050f380 OPEN flags=/O2 /GX size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f380@@YGPAUS1@@PAUS2@@@Z" is 192 bytes, declared 158 (if the 34 extra bytes are the file's own static init and exit code, declare behind=34 on the header line); DISTANCE order=34 size=34 slots=0 regs_local=0 regs_eval=7 bytes=97
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CMap;
class COverlayObj;
class __declspec(dllimport) CMap { public: int GetOverlayObjCnt(void); class COverlayObj * GetOverlayObject(int); };
struct S1 { int unk0; int f4; };
struct S2 { int unk0[35]; int f8c; };
struct S3 { int unk0[85]; S4 *f154; };
struct S4 { int unk0[11]; int f2c; };
extern int g_00541b54;
extern int g_005d2328;
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) int _mbscmp(int, int);

S1 *__stdcall fn_0050f380(S2 *p1)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v5;
    S1 *v6;

    if ((char)(_mbscmp(p1->f8c, (int)&g_005d2328) != 0)) {
        v0 = g_005d2fa0;
        v1 = v0->f154;
        v2 = v1->f2c;
        v3 = ((class CMap *)v2)->GetOverlayObjCnt();
        if (v3 <= 0) {
            return 0;
        }
        v5 = 0;
        do {
            v6 = (S1 *)(int)((class CMap *)v2)->GetOverlayObject(v5);
            if ((char)!_mbscmp(v6->f4, p1->f8c) != 0) {
                return v6;
            }
            v5 = v5 + 1;
        } while (v5 < v3);
        return 0;
    }
    return 0;
}
