// 0x00435aa0 MATCH flags=/O2 size=56
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00544c10;
extern S1 *g_005d2fe0;

void fn_00435aa0(int p1)
{
    int v2 = *(int *)((int)&g_00544c10 + (((class CDataObject *)p1)->GetWordProperty(0x1c, 0) & 0xffff) * 8);

    if (v2) {
        g_005d2fe0->fn_00512a40(p1, v2, 1, 0, 0, 0);
    }
}
