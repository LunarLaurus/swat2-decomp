// 0x00479b60 MATCH flags=/O2 size=96
typedef struct S1 S1;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * GetGraphicalObject(unsigned long, unsigned long); };
class __declspec(dllimport) CDataObject { public: unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00479b60(int); };
extern int g_00541d28;
extern int g_00541d30;

int S1::fn_00479b60(int p1)
{
    int v0;

    return ((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->GetDWordProperty(p1 + p1 + 0x47, 0) ? (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphicalObject((unsigned long)((class CDataObject *)v0)->GetDWordProperty(p1 + p1 + 0x47, 0), (unsigned long)(((class CDataObject *)v0)->GetWordProperty(p1 + p1 + 0x48, 0) & 0xffff)) : 0;
}
