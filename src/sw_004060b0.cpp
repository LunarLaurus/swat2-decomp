// 0x004060b0 OPEN flags=/O2 size=119
// OPEN: DIFFERENT size differs: the object's function "?fn_004060b0@@YAXPAUS3@@HHD@Z" is 112 bytes, declared 119; DISTANCE order=27 size=7 slots=0 regs_local=0 regs_eval=11 bytes=61
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void GetID(unsigned long *, int *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; unsigned char f4; char f5; short unk6; };
struct S2 { S6 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[9]; char unk24; unsigned char f25; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; };
extern int g_00541d80;

void fn_004060b0(S3 *p1, int p2, int p3, char p4)
{
    S1 loc20;
    S4 loc12;
    S5 loc8;

    loc20.f0 = 0x4a;
    if (p1 == 0) {
        loc20.f5 = (char)p1;
    } else {
        loc20.f5 = p1->f25;
        ((class CDataObject *)p1)->GetID((unsigned long *)&loc12, (int *)&loc8);
    }
    loc20.f4 = ((loc20.f4 ^ (((p3 != 0) ^ loc20.f4) & 1)) & -7) | ((p4 & 3) << 1);
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc20, 0x14);
    loc8.f4 = p2;
}
