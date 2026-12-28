// 0x0050f5c0 MATCH flags=/O2 size=92
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned short); };
struct S1 { int fn_00507390(int); int fn_0050aed0(void); };
extern int g_00541a98;
extern S1 *g_005d2fa0;

void fn_0050f5c0(void)
{
    int v2;
    int v0;
    class CDataObject *v1;

    (v1 = (class CDataObject *)g_005d2fa0->fn_00507390(1))->AssignProperty(0x29, 0xc0);
    ((class CDataObject *)(v2 = g_005d2fa0->fn_00507390(0)))->AssignProperty(0x29, 0xc0);
    ((class CDataObject *)(v0 = g_005d2fa0->fn_00507390(2)))->AssignProperty(0x29, 0xc0);
    g_005d2fa0->fn_0050aed0();
}
