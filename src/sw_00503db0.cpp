// 0x00503db0 MATCH flags=/O2 size=121
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { void fn_00503db0(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005c8a70[];
extern int g_005c8ab8[];
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_00503db0(int p1)
{
    int v1;
    int v0;
    int v3;
    int v2;

    if ((v2 = (int)((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetWordProperty(0x1c, 0)) > 0xc) {
        return;
    }
    if (p1 >= 6) {
        v3 = g_005c8a70[(v1 = rand() % 6 + 0x12) + v2 * 5 * 8];
        goto L00503e0a;
    }
    v3 = g_005c8ab8[p1 + v2 * 5 * 8];
L00503e0a:
    if (v3 != -1) {
        g_005d2fe0->fn_00512a40(v0, v3, 1, 0, 1, 0);
    }
}
