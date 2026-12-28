// 0x00503d50 MATCH flags=/O2 size=95
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { void fn_00503d50(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005c8a70[];
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_00503d50(void)
{
    int v0;
    int v2;
    int v5;
    int v7;

    v2 = (int)((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetWordProperty(0x1c, 0);
    if (v2 > 0xc) {
        return;
    }
    v5 = rand() % 6 + 0xc;
    v5 += 5 * v2 * 8;
    v7 = g_005c8a70[v5];
    if (v7 != -1) {
        g_005d2fe0->fn_00512a40(v0, v7, 1, 0, 1, 0);
    }
}
