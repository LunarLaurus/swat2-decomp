// 0x00401aa0 MATCH flags=/O2 size=85
typedef struct S1 S1;
typedef struct S2 S2;
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[86]; int f158; };
extern int g_00541d10;
extern int g_00541d14;
extern S2 *g_005d2fa0;

S1 *fn_00401aa0(int p1)
{
    int v0;
    S1 *v1;

    for (v0 = 0; v0 < ((class CMap *)g_005d2fa0->f158)->GetScenarioObjCnt(); v0++) {
        if ((v1 = (S1 *)((class CMap *)g_005d2fa0->f158)->GetScenarioObject(v0))->f4 == p1) {
            return v1;
        }
    }
    return 0;
}
