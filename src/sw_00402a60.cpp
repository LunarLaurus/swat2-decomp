// 0x00402a60 OPEN flags=/O2 size=113
// OPEN: DIFFERENT byte 69 (address 0x00402aa5) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
typedef struct S1 S1;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * GetGraphicalObject(unsigned long, unsigned long); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d98;

int fn_00402a60(int p1)
{
    int v4;
    int v0;
    int v1;
    int v2;
    S1 *v3;

    if (!(int)((class CDataObject *)p1)->GetByteProperty(0x2c, 0)) {
        goto L00402aca;
    }
    v0 = (int)((class CDataObject *)p1)->GetDWordProperty(0x34, 0);
    v1 = (int)((class CDataObject *)p1)->GetDWordProperty(0x35, 0);
    v2 = (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphicalObject((unsigned long)v0, (unsigned long)v1);
    if (v3) {
        v3->f0 = v2;
    }
    v4 = (int)((class CGraphicalObject *)v2)->GetProperties();
    if ((int)((class CDataObject *)v4)->GetByteProperty(0x2d, 0)) {
        return 1;
    }
L00402aca:
    return 0;
}
