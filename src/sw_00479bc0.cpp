// 0x00479bc0 MATCH flags=/O2 size=174
typedef struct S1 S1;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * GetGraphicalObject(unsigned long, unsigned long); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00479bc0(int); };
extern int g_00541d28;
extern int g_00541d30;

int S1::fn_00479bc0(int p1)
{
    class CDataObject *v0;
    int v1;
    int v6;
    int v2;
    int v3;
    int v4;

    v1 = (int)((class CGraphicalObject *)this)->GetProperties();
    if ((int)((class CDataObject *)v1)->GetDWordProperty(v6 = p1 + p1 + 0x47, 0)) {
        v0 = (class CDataObject *)v1;
        v2 = (int)v0->GetDWordProperty(v6, 0);
        v4 = (int)v0->GetWordProperty(v3 = p1 + p1 + 0x48, 0);
        p1 = ((int)v0->GetByteProperty(0x52, 0) & 0xff) - 1;
        v0->SetProperty(v6, (unsigned long)0);
        v0->SetProperty(v3, (unsigned short)0);
        if (p1) {
            ((class CDataObject *)v1)->SetProperty(0x52, (unsigned char)p1);
        }
        return (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphicalObject((unsigned long)v2, v4);
    }
    return 0;
}
