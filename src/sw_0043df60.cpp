// 0x0043df60 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_0043df60@S1@@QAEHXZ" is 48 bytes, declared 102; DISTANCE order=16 size=54 slots=0 regs_local=1 regs_eval=0 bytes=28
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; int fn_0043df60(void); int fn_0043edd0(void); };
extern int g_00545e60;
extern int g_00545e68;

int S1::fn_0043df60(void)
{
    int v1;

    this->f0 = (int)&g_00545e68;
    this->f4 = (int)&g_00545e60;
    ((class CDataObject *)(v1 = (int)((class CGraphicalObject *)this->f8)->GetProperties()))->SetProperty(0x37, 0);
    return this->fn_0043edd0();
}
