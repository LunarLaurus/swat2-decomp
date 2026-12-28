// 0x004067b0 OPEN flags=/O2 size=120
// OPEN: DIFFERENT size differs: the object's function "?fn_004067b0@@YAXH@Z" is 128 bytes, declared 120 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=31 size=8 slots=0 regs_local=0 regs_eval=4 bytes=23
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void GetID(unsigned long *, int *); };
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
struct S1 { int f0; };
struct S2 { S7 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[9]; char unk24; unsigned char f25; };
struct S4 { int f0; };
struct S5 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; int f8; unsigned char fc; char unkd; short unke; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0; int f4; };
extern int g_00541c48;
extern int g_00541d80;

void fn_004067b0(int p1)
{
    int v0;
    S3 *v1;
    S4 loc36;
    S1 loc32;
    S5 loc28;
    S6 loc24;
    S5 loc20;
    S6 loc16;

    loc32.f0 = 0x60;
    ((class CGraphicalObject *)p1)->GetID((unsigned long *)&loc28, (unsigned long *)&loc24);
    ((class CGraphicalObject *)v0)->GetID((unsigned long *)&loc20, (unsigned long *)&loc16);
    ((class CDataObject *)v1)->GetID((unsigned long *)(int)&p1, (int *)&loc36);
    loc16.f4 = p1;
    loc16.f8 = loc36.f0;
    loc16.fc = v1->f25;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc32, 0x20);
}
