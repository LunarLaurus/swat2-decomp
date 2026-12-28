// 0x0050f380 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f380@@YGPAUS1@@PAUS2@@@Z" is 160 bytes, declared 158 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=28 size=2 slots=0 regs_local=0 regs_eval=0 bytes=52
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CMap;
class COverlayObj;
class __declspec(dllimport) CMap { public: int GetOverlayObjCnt(void); class COverlayObj * GetOverlayObject(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[35]; unsigned int f8c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[85]; S4 *f154; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[11]; int f2c; };
extern int g_00541b54;
extern int g_005d2328;
extern S3 *g_005d2fa0;
extern "C" __declspec(dllimport) int _mbscmp(int, int);

S1 *__stdcall fn_0050f380(S2 *p1)
{
    int v0;
    int v4;
    S4 *v1;
    int v3;
    int v5;
    S1 *v6;

    if (!(char)(_mbscmp(p1->f8c, (int)&g_005d2328) != 0)) {
        return 0;
    }
    v1 = g_005d2fa0->f154;
    v0 = v1->f2c;
    if ((v3 = ((class CMap *)v0)->GetOverlayObjCnt()) <= 0) {
        return 0;
    }
    for (v5 = 0; 1; v5++) {
        if ((char)!_mbscmp((v6 = (S1 *)(v4 = (int)((class CMap *)v0)->GetOverlayObject(v5)))->f4, p1->f8c) != 0) {
            return v6;
        }
        if ((v5 + 1) >= v3) {
            break;
        }
    }
    return 0;
}
