// 0x00521f60 OPEN flags=/O2 /GX /Zp1 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00521f60@S1@@QAEPAU1@XZ" is 144 bytes, declared 186; DISTANCE order=17 size=42 slots=0 regs_local=3 regs_eval=1 bytes=106
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void Init(unsigned char *, int); };
struct S1 { int f0; int fn_00521840(int); S1 *fn_00521f60(void); };
struct S2 { int unk0[17]; short unk44; char unk46; int f47; int f4b; };
extern int g_00541a94;
extern int g_005525d0;
extern int g_005d09e8;
extern int g_005d0a48;
extern int g_005d0a4c;
S2 *fn_005272b0(int);
int fn_005273d0(S2 *);

S1 *S1::fn_00521f60(void)
{
    S2 *v0;

    this->fn_00521840(0);
    this->f0 = (int)&g_005525d0;
    v0 = fn_005272b0(0x4f);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x47);
    v0->f47 = g_005d0a48;
    v0->f4b = g_005d0a4c;
    ((class CDataObject *)this)->Init((unsigned char *)v0, 0x4f);
    fn_005273d0(v0);
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)1);
    ((class CDataObject *)this)->AssignProperty(0x4b, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x4c, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x4d, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x4e, (unsigned char)0);
    return this;
}
