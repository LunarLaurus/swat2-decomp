// 0x0047d620 OPEN flags=/O2 /GX size=135
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d620@S1@@QAEPAU1@HHHHHHHHH@Z" is 96 bytes, declared 135; DISTANCE order=36 size=39 slots=0 regs_local=0 regs_eval=1 bytes=78
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
struct S1 { int f0; int fn_0047d3f0(int, int, int, int, int, int, int); S1 *fn_0047d620(int, int, int, int, int, int, int, int, int); };
extern int g_00541a94;
extern int g_00549d48;

S1 *S1::fn_0047d620(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    this->fn_0047d3f0(p1, p2, p3, p4, p5, p6, p9);
    this->f0 = (int)&g_00549d48;
    ((class CDataObject *)this)->AssignProperty(0xa, (unsigned char)p7);
    ((class CDataObject *)this)->AssignProperty(0xb, (unsigned char)p8);
    return this;
}
