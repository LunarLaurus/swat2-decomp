// 0x0042cd20 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_0042cd20@S1@@QAEHXZ" is 48 bytes, declared 102; DISTANCE order=16 size=54 slots=0 regs_local=1 regs_eval=0 bytes=28
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; int fn_0042cd20(void); int fn_0043edd0(void); };
extern int g_005445d0;
extern int g_005445d8;

int S1::fn_0042cd20(void)
{
    int v0;

    this->f0 = (int)&g_005445d8;
    this->f4 = (int)&g_005445d0;
    ((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties()))->SetProperty(0x27, 0);
    return this->fn_0043edd0();
}
