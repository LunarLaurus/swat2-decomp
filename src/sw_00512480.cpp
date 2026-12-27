// 0x00512480 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_00512480@S3@@QAEHH@Z" is 144 bytes, declared 131 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=38 size=13 slots=0 regs_local=0 regs_eval=6 bytes=107
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CMapView;
class CViewPort;
class __declspec(dllimport) CMapView { public: class CViewPort * GetViewPort(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int fn_00512480(int); };
extern int g_00541a68;
extern int g_00541b60;
extern int g_00541d18;

int S3::fn_00512480(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S1 loc16;
    S2 loc8;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc16);
    (int)((class CMapView *)this)->GetViewPort();
    ((int (__stdcall *)(S2 *))g_00541b60)(&loc8);
    v0 = loc8.f0;
    v1 = loc8.f4;
    v2 = loc16.f0;
    v3 = v0 / 2;
    loc8.f0 = v3;
    v4 = v2 - v3;
    v5 = loc16.f4;
    loc16.f0 = v4;
    v6 = v1 / 2;
    v7 = v5 - v6;
    loc8.f4 = v6;
    loc16.f4 = v7;
    if (v4 >= 0) {
        goto L005124e6;
    }
    loc16.f0 = 0;
    v4 = 0;
L005124e6:
    if (v7 >= 0) {
        return ((int (*)(int, int, int))g_00541a68)(v4, v7, 1);
    }
    loc16.f4 = 0;
    v7 = 0;
    return ((int (*)(int, int, int))g_00541a68)(v4, v7, 1);
}
