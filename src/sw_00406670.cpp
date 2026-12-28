// 0x00406670 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_00406670@@YAXH@Z" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=14 size=1 slots=0 regs_local=0 regs_eval=3 bytes=16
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
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; };
extern int g_00541d80;

void fn_00406670(int p1)
{
    int v0;
    S1 loc16;
    S3 loc12;
    S4 loc8;

    loc16.f0 = 0x5a;
    ((class CGraphicalObject *)p1)->GetID((unsigned long *)&loc12, (unsigned long *)&loc8);
    loc8.f4 = v0;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc16, 0x10);
}
