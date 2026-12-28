// 0x00512480 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_00512480@S3@@QAEXH@Z" is 128 bytes, declared 131; DISTANCE order=27 size=3 slots=0 regs_local=5 regs_eval=2 bytes=105
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CMapView;
class CViewPort;
class __declspec(dllimport) CMapView { public: class CViewPort * GetViewPort(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { void fn_00512480(int); };
extern int g_00541a68;
extern int g_00541b60;
extern int g_00541d18;

void S3::fn_00512480(int p1)
{
    int v3;
    int v2;
    int v0;
    int v4;
    int v6;
    int v7;
    S1 loc16;
    S2 loc8;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc16);
    ((class CMapView *)this)->GetViewPort();
    ((int (__stdcall *)(S2 *))g_00541b60)(&loc8);
    loc8.f0 = (v0 = loc8.f0) / 2;
    loc16.f0 = v4;
    v4 = loc16.f0 - v0 / 2;
    v6 = loc8.f4 / 2;
    v7 = loc16.f4 - v6;
    loc16.f4 = v7;
    loc8.f4 = v6;
    if ((loc16.f0 - v0 / 2) < 0) {
        v4 = 0;
        loc16.f0 = 0;
    }
    if (v2 = v7 < 0) {
        loc16.f4 = v7;
        v3 = 0;
    }
    ((int (*)(int, int, int))g_00541a68)(v4, v7, 1);
}
