// 0x0050cfa0 OPEN flags=/O2 size=38
// OPEN: DIFFERENT byte 1 (address 0x0050cfa1) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=1 bytes=12
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern int g_00541d94;
int fn_004063c0(int, int, int);

int __stdcall fn_0050cfa0(int p1, int p2, int p3)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)p2)->GetProperties();
    return fn_004063c0((int)((class CGraphicalObject *)p1)->GetProperties(), v0, p3);
}
