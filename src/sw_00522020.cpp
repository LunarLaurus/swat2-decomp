// 0x00522020 OPEN flags=/O2 /GX size=164
// OPEN: DIFFERENT size differs: the object's function "?fn_00522020@S2@@QAEXXZ" is 112 bytes, declared 164; DISTANCE order=23 size=52 slots=2 regs_local=10 regs_eval=2 bytes=69
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void Init(unsigned char *, int); };
struct S1 { int f0; int f4; int f8; };
struct S2 { int f0; int fn_00521840(int); void fn_00522020(void); };
extern int g_005525e8;
extern int g_005d09e8;
extern int g_005d0a50;
extern int g_005d0a54;
extern int g_005d0a58;
int fn_005272b0(int);
int fn_005273d0(int);

void S2::fn_00522020(void)
{
    int v0;
    S1 *v1;

    this->fn_00521840(0);
    this->f0 = (int)&g_005525e8;
    v0 = fn_005272b0(0x53);
    memcpy((void *)v0, (void *)(int)&g_005d09e8, 0x47);
    v1 = (S1 *)(v0 + 0x47);
    v1->f0 = g_005d0a50;
    v1->f4 = g_005d0a54;
    v1->f8 = g_005d0a58;
    ((class CDataObject *)this)->Init((unsigned char *)v0, 0x53);
    fn_005273d0(v0);
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)8);
}
