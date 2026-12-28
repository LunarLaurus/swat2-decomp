// 0x005196a0 MATCH flags=/O2 size=102
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { void fn_005196a0(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005cdda0[];
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_005196a0(void)
{
    int v0;
    int v1;
    int v6;
    int v8;

    v1 = (int)((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetWordProperty(0x1c, 0);
    if (v1 >= 0xd) {
        if (v1 > 0x18) {
            return;
        }
        v8 = g_005cdda0[(v1 - 0xd) * 9 * 2 + (v6 = rand() % 6 + 3)];
        if (!v8) {
            return;
        }
        g_005d2fe0->fn_00512a40(v0, v8, 1, 0, 2, 0);
    }
}
