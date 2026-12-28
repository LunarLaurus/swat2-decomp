// 0x00503d00 MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00503d00(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005c8a70[];
extern S2 *g_005d2fe0;

int S1::fn_00503d00(int p1)
{
    int v0;
    int v2;

    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    v2 = 0xffff & ((class CDataObject *)v0)->GetWordProperty(0x1c, 0);
    if (v2 > 0xc) {
    } else if ((v2 = g_005c8a70[p1 + v2 * 5 * 8]) != -1) {
        v2 = g_005d2fe0->fn_00512a40(v0, v2, 1, 0, 1, 0);
    }
    return v2;
}
