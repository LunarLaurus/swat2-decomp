// 0x004029e0 MATCH flags=/O2 size=113
class CAtomServer;
class CDataObject;
class CGraphicalObject;
__declspec(dllimport) class CAtomServer *GetAtomServer(void);
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * GetGraphicalObject(unsigned long, unsigned long); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };

int fn_004029e0(CDataObject *param_1, int *param_2)
{
    CGraphicalObject *v0;
    unsigned int uVar2;
    CDataObject *this_01;

    if (((CDataObject *)param_1)->GetByteProperty(0x2c, 0) != 0) {
        v0 = (CGraphicalObject *)((CAtomServer *)(CAtomServer *)GetAtomServer())->GetGraphicalObject(uVar2 = ((CDataObject *)param_1)->GetDWordProperty(0x34, 0), ((CDataObject *)param_1)->GetDWordProperty(0x35, 0));
        if (param_2 != (int *)0x0) {
            *param_2 = (int)v0;
        }
        if (((CDataObject *)(this_01 = (CDataObject *)((CGraphicalObject *)v0)->GetProperties()))->GetByteProperty(0x2d, 0) == 0) {
            return 1;
        }
    }
    return 0;
}
