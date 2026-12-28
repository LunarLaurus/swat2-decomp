// 0x00406710 OPEN flags=/O2 size=55
// OPEN: DIFFERENT size differs: the object's function "?fn_00406710@@YAXH@Z" is 64 bytes, declared 55 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=18 size=9 slots=0 regs_local=0 regs_eval=2 bytes=14
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
struct S1 { int f0; };
struct S2 { S5 *f0; };
struct S3 { int f0; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; };
extern int g_00541d80;

void fn_00406710(int p1)
{
    S1 loc12;
    S3 loc8;
    S4 loc4;

    loc12.f0 = 0x5d;
    ((class CGraphicalObject *)p1)->GetID((unsigned long *)&loc8, (unsigned long *)&loc4);
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc12, 0xc);
}
