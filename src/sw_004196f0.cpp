// 0x004196f0 OPEN flags=/O2 size=181
// OPEN: DIFFERENT size differs: the object's function "?fn_004196f0@@YAHH@Z" is 176 bytes, declared 181; DISTANCE order=17 size=5 slots=0 regs_local=6 regs_eval=9 bytes=130
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4[20]; int f54; int f58; int unk5c; int unk60; int f64; int f68; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[86]; int f158; };
extern int g_00541d18;
extern S6 *g_005d2fa0;

int fn_004196f0(int p1)
{
    S1 *v6;
    int v5;
    unsigned short v0;
    int v1;
    S3 *v2;
    S2 *v4;
    S4 loc16;
    S5 loc8;

    if (((class CMap *)g_005d2fa0->f158)->GetScenarioObjCnt() <= 0) {
        goto L0041979b;
    }
    v0 = g_00541d18;
    v1 = 0;
L0041971c:
    v2 = (S3 *)(int)((class CMap *)g_005d2fa0->f158)->GetScenarioObject(v1);
    if (v2->vf5() != 8) {
        goto L00419775;
    }
    v5 = (v6 = ((S1 * (__stdcall *)(int))v0)((int)&loc16))->f4;
    if ((v2->f54 == v6->f0) && (v2->f58 == v5)) {
        goto L0041978e;
    }
    v4 = ((S2 * (__stdcall *)(int))v0)((int)&loc8);
    if ((v2->f64 == v4->f0) && (v4->f4 == v2->f68)) {
        goto L0041978e;
    }
L00419775:
    if (++v1 < ((class CMap *)g_005d2fa0->f158)->GetScenarioObjCnt()) {
        goto L0041971c;
    }
    goto L0041979b;
L0041978e:
    return 1;
L0041979b:
    return 0;
}
