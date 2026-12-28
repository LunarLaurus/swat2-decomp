// 0x00519640 MATCH flags=/O2 size=81
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00519640(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005cdda0[];
extern S2 *g_005d2fe0;

int S1::fn_00519640(int p1)
{
    int v0;
    int v1;

    v1 = (int)((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetWordProperty(0x1c, 0);
    if ((v1 >= 0xd) && (v1 <= 0x18)) {
        v1 = g_005d2fe0->fn_00512a40(v0, g_005cdda0[p1 + (v1 - 0xd) * 9 * 2], 1, 0, 2, 0);
    }
    return v1;
}
