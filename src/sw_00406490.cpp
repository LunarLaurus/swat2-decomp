// 0x00406490 OPEN flags=/O2 size=143
// OPEN: DIFFERENT size differs: the object's function "?fn_00406490@@YAXPAUS3@@@Z" is 144 bytes, declared 143 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=15 size=1 slots=0 regs_local=5 regs_eval=4 bytes=124
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void GetID(unsigned long *, int *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; S3 *f4; int f8; unsigned char fc; char unkd; short unke; S3 *f10; int f14; unsigned char f18; char unk19; short unk1a; int f1c; };
struct S2 { S6 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[9]; char unk24; unsigned char f25; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[114]; int f1c8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; };
extern int g_00541c44;
extern int g_00541d80;
extern S5 *g_005d2fa0;

void fn_00406490(S3 *p1)
{
    S3 *v0;
    S4 loc36;
    S1 loc32;

    loc32.f0 = 0x53;
    ((class CDataObject *)p1)->GetID((unsigned long *)(int)&p1, (int *)&loc36);
    loc32.f8 = loc36.f0;
    loc32.fc = p1->f25;
    loc32.f4 = p1;
    ((class CDataObject *)v0)->GetID((unsigned long *)&p1, (int *)&loc36);
    loc32.f10 = p1;
    loc32.f14 = loc36.f0;
    loc32.f18 = v0->f25;
    loc32.f1c = g_005d2fa0->f1c8;
    ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc32, 0x20);
}
