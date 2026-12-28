// 0x0048e620 OPEN flags=/O2 /GX size=103
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e620@S1@@QAEPAU1@H@Z" is 64 bytes, declared 103; DISTANCE order=24 size=39 slots=0 regs_local=1 regs_eval=0 bytes=42
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, const char *); void AssignProperty(int, unsigned char); };
struct S1 { int f0; S1 *fn_0048e620(int); };
extern int g_00541aa4;
extern int g_0054b688;
extern int g_00585f08;

S1 *S1::fn_0048e620(int p1)
{
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00585f08, 5);
    this->f0 = (int)&g_0054b688;
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)0x16);
    ((class CDataObject *)this)->AssignProperty(4, (const char *)p1);
    return this;
}
