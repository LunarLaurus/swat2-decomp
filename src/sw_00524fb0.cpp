// 0x00524fb0 MATCH flags=/O2 size=67
typedef struct S1 S1;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * GetGraphicalObject(unsigned long, unsigned long); };
class __declspec(dllimport) CDataObject { public: unsigned long GetDWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00524fb0(void); };
extern int g_00541d28;
extern int g_00541d30;

int S1::fn_00524fb0(void)
{
    int v1;
    int v2;
    int v0;

    v1 = ((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetDWordProperty(0x30, 0);
    return ((v2 = (int)((class CDataObject *)v0)->GetDWordProperty(0x31, 0)) != 0) || (v1 != 0) ? (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphicalObject((unsigned long)v1, (unsigned long)v2) : v2;
}
