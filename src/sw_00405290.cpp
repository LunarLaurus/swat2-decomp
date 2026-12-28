// 0x00405290 OPEN flags=/O2 size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_00405290@@YAPAUS1@@HH@Z" is 112 bytes, declared 133; DISTANCE order=26 size=21 slots=0 regs_local=0 regs_eval=2 bytes=70
typedef struct S1 S1;
typedef struct S2 S2;
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[86]; int f158; };
extern S2 *g_005d2fa0;

S1 *fn_00405290(int p1, int p2)
{
    int v2;
    S1 *v1;
    int v0;

    v0 = 0;
    for (v2 = ((class CMap *)g_005d2fa0->f158)->GetScenarioObjCnt(); v0 < v2; v0 += 1) {
        if (((v1 = (S1 *)(int)((class CMap *)g_005d2fa0->f158)->GetScenarioObject(v0))->vf5() == 8) && (v1->vf6() != 0)) {
            return v1;
        }
    }
    return 0;
}
