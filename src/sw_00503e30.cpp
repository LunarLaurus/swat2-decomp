// 0x00503e30 MATCH flags=/O2 size=95
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { void fn_00503e30(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005c8a70[];
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_00503e30(void)
{
    int v0;
    int v1;
    int v7;
    int v5;

    v1 = (int)((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetWordProperty(0x1c, 0);
    if (v1 <= 0xc) {
        v5 = rand() % 3 + 0x18;
        v7 = g_005c8a70[v5 + v1 * 5 * 8];
        if (v7 == -1) {
            return;
        }
        g_005d2fe0->fn_00512a40(v0, v7, 1, 0, 1, 0);
    }
}
