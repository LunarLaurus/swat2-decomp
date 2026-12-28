// 0x0048e5a0 OPEN flags=/O2 /GX size=86
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e5a0@S1@@QAEPAU1@XZ" is 48 bytes, declared 86; DISTANCE order=23 size=38 slots=0 regs_local=1 regs_eval=0 bytes=31
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
struct S1 { int f0; S1 *fn_0048e5a0(void); };
extern int g_00541aa4;
extern int g_0054b688;
extern int g_00585f08;

S1 *S1::fn_0048e5a0(void)
{
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00585f08, 5);
    this->f0 = (int)&g_0054b688;
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)0x16);
    return this;
}
