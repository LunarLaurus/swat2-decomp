// 0x00406250 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_00406250@@YAHPAUS3@@@Z" is 128 bytes, declared 127 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=19 size=1 slots=0 regs_local=4 regs_eval=13 bytes=112
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void GetID(unsigned long *, int *); };
struct S1 { int f0; S3 *f4; int f8; unsigned char fc; char unkd; short unke; S3 *f10; int f14; unsigned char f18; char unk19; short unk1a; };
struct S2 { S5 *f0; };
struct S3 { int unk0[9]; char unk24; unsigned char f25; };
struct S4 { int f0; };
struct S5 { int unk0; int f4; };
extern int g_00541c44;
extern int g_00541d80;

int fn_00406250(S3 *p1)
{
    S3 *v0;
    S4 loc32;
    S1 loc28;

    loc28.f0 = 0x4e;
    ((class CDataObject *)p1)->GetID((unsigned long *)(int)&p1, (int *)&loc32);
    loc28.f4 = p1;
    loc28.f8 = loc32.f0;
    loc28.fc = p1->f25;
    ((class CDataObject *)v0)->GetID((unsigned long *)(int)&p1, (int *)&loc32);
    loc28.f10 = p1;
    loc28.f14 = loc32.f0;
    loc28.f18 = v0->f25;
    return ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc28, 0x1c);
}
