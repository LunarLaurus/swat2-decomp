// 0x00512650 OPEN flags=/O2 size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_00512650@S1@@QAEPAUS2@@HH@Z" is 144 bytes, declared 146; DISTANCE order=33 size=2 slots=0 regs_local=8 regs_eval=1 bytes=116
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CMap;
class CMapSurface;
class CMapView;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
class __declspec(dllimport) CMapView { public: class CMapSurface * GetMapSurface(void); };
struct S1 { S2 *fn_00512650(int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[11]; int f2c; };
extern int g_00541d48;
int __stdcall fn_0052760e(int);

S2 *S1::fn_00512650(int p1, int p2)
{
    int v0;
    int v3;
    int v1;
    int v2;
    int v6;
    S2 *v7;

    v0 = ((class CMap *)v2)->GetScenarioObjCnt();
    v2 = ((S3 *)(int)((class CMapView *)this)->GetMapSurface())->f2c;
    if (v0 > 0) {
        v6 = 0;
        goto L00512684;
    }
    goto L005126d6;
L00512684:
    v3 = g_00541d48;
    v7 = (S2 *)(int)((class CMap *)v2)->GetScenarioObject(v6);
    if (!fn_0052760e(v3)) {
        goto L005126b5;
    }
    v1 = v7->vf6(p1, p2) != 0;
    if (!v1) {
L005126b5:
        if (++v6 < v0) {
            goto L00512684;
        }
        return 0;
    }
    return v7;
L005126d6:
    return 0;
}
