// 0x00521840 OPEN flags=/O2 /GX size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_00521840@S1@@QAEPAU1@H@Z" is 208 bytes, declared 240; DISTANCE order=36 size=32 slots=0 regs_local=7 regs_eval=2 bytes=175
#include <string.h>
struct C1 { char b[1]; };
struct C2 { char b[2]; };
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void Init(unsigned char *, int); };
struct S1 { int f0; int unk4[14]; int f3c; int f40; int f44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; S1 *fn_00521840(int); };
extern int g_00541a58;
extern int g_00541a94;
extern int g_005525a0;
extern int g_005d09e8;
int fn_005272b0(int);
int fn_005273d0(int);
int fn_005275fc(void);

S1 *S1::fn_00521840(int p1)
{
    int v0;
    int v1;
    int v2;

    ((int (*)(void))g_00541a58)();
    fn_005275fc();
    this->f0 = (int)&g_005525a0;
    this->f3c = -1;
    this->f40 = 0;
    this->f44 = 0;
    this->f5c = 0;
    v0 = fn_005272b0(0x47);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x44);
    *(struct C2 *)v2 = *(struct C2 *)v1;
    // STAND-IN: unknown type, value read or written at +0x2, the structure is unknown
    *(struct C1 *)(v2 + 2) = *(struct C1 *)(v1 + 2);
    ((class CDataObject *)this)->Init((unsigned char *)v0, 0x47);
    fn_005273d0(v0);
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)p1);
    ((class CDataObject *)this)->AssignProperty(0x1e, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x20, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x21, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x22, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x23, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x24, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x25, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x45, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(0x40, (unsigned char)0);
    return this;
}
