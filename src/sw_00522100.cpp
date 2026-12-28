// 0x00522100 OPEN flags=/O2 /GX size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_00522100@S1@@QAEPAU1@XZ" is 48 bytes, declared 94; DISTANCE order=13 size=46 slots=0 regs_local=1 regs_eval=0 bytes=27
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void Init(unsigned char *, int); };
struct S1 { int f0; S1 *fn_00522100(void); };
extern int g_00541a58;
extern int g_00552600;
extern int g_005d0a60;

S1 *S1::fn_00522100(void)
{
    ((int (*)(void))g_00541a58)();
    this->f0 = (int)&g_00552600;
    ((class CDataObject *)this)->Init((unsigned char *)(int)&g_005d0a60, 6);
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)0x13);
    return this;
}
