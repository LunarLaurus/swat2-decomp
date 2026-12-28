// 0x00514c30 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00514c30@S1@@QAEHHHPAUS2@@@Z" is 128 bytes, declared 123 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=19 size=5 slots=0 regs_local=0 regs_eval=4 bytes=62
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CMap;
class CMapSurface;
class CMapView;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
class __declspec(dllimport) CMapView { public: class CMapSurface * GetMapSurface(void); };
struct S1 { int fn_00514c30(int, int, S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[11]; int f2c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
int __stdcall fn_00527614(int, S4 *);

int S1::fn_00514c30(int p1, int p2, S2 *p3)
{
    int v0;
    S3 *v1;
    int v2;
    int v3;
    int v5;
    S4 *v6;

    v0 = 0;
    v1 = (S3 *)(int)((class CMapView *)this)->GetMapSurface();
    v2 = v1->f2c;
    v3 = ((class CMap *)v2)->GetScenarioObjCnt();
    for (v5 = 0; v5 < v3; v5 += 1) {
        if ((v6 = (S4 *)(int)((class CMap *)v2)->GetScenarioObject(v5))->vf6(p1, p2)) {
            fn_00527614(p3->f8, v6);
            v0 = 1;
        }
    }
    return v0;
}
