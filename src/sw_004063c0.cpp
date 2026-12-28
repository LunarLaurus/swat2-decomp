// 0x004063c0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_004063c0@@YAXPAUS3@@0H@Z" is 128 bytes, declared 117 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=44 size=11 slots=0 regs_local=0 regs_eval=2 bytes=27
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void GetID(unsigned long *, int *); };
struct S1 { int f0; int f4; };
struct S2 { S6 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[9]; char unk24; unsigned char f25; short unk26; int unk28; int f2c; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; unsigned char f4; char unk5; short unk6; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; };
extern int g_00541c44;
extern int g_00541d80;

void fn_004063c0(S3 *p1, S3 *p2, int p3)
{
    S1 loc32;
    S4 loc24;
    S5 loc20;
    S4 loc12;
    S5 loc8;

    loc32.f0 = 0x51;
    loc32.f4 = p3;
    ((class CDataObject *)p1)->GetID((unsigned long *)&loc24, (int *)&loc20);
    loc20.f4 = p1->f25;
    loc20.f0 = p1->f2c;
    ((class CDataObject *)p2)->GetID((unsigned long *)&loc12, (int *)&loc8);
    loc8.f4 = p2->f25;
    loc8.f0 = p2->f2c;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc32, 0x20);
}
