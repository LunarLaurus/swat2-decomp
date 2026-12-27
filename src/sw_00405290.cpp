// 0x00405290 OPEN flags=/O2 size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_00405290@@YAPAUS1@@HH@Z" is 112 bytes, declared 133; DISTANCE order=31 size=21 slots=0 regs_local=0 regs_eval=0 bytes=73
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S2 { int unk0[86]; int f158; };
extern S2 *g_005d2fa0;

S1 *fn_00405290(int p1, int p2)
{
    int v0;
    S1 *v1;

    if (((class CMap *)g_005d2fa0->f158)->GetScenarioObjCnt() <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = (S1 *)(int)((class CMap *)g_005d2fa0->f158)->GetScenarioObject(v0);
        if (v1->vf5() == 8) {
            if (v1->vf6() != 0) {
                return v1;
            }
        }
        v0 = v0 + 1;
    } while (v0 < ((class CMap *)g_005d2fa0->f158)->GetScenarioObjCnt());
    return 0;
}
