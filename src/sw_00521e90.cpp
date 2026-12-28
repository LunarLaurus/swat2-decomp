// 0x00521e90 OPEN flags=/O2 /GX size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_00521e90@S1@@QAEPAU1@XZ" is 160 bytes, declared 208; DISTANCE order=11 size=48 slots=0 regs_local=3 regs_eval=1 bytes=120
#include <string.h>
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void Init(unsigned char *, int); };
struct S1 { int f0; int fn_00521840(int); S1 *fn_00521e90(void); };
extern int g_00541a94;
extern int g_005525b8;
extern int g_005d09e8;
extern int g_005d0a30;
int fn_005272b0(int);
int fn_005273d0(int);

S1 *S1::fn_00521e90(void)
{
    int v0;

    this->fn_00521840(0);
    this->f0 = (int)&g_005525b8;
    v0 = fn_005272b0(0x5b);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x47);
    memcpy((void *)(v0 + 0x47), (void *)(int)&g_005d0a30, 0x14);
    ((class CDataObject *)this)->Init((unsigned char *)v0, 0x5b);
    fn_005273d0(v0);
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x54, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x55, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x56, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x57, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x58, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x59, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x5a, (unsigned char)0);
    return this;
}
