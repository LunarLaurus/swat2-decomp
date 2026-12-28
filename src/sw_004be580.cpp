// 0x004be580 OPEN flags=/O2 size=204
// OPEN: DIFFERENT size differs: the object's function "?fn_004be580@S1@@QAEHH@Z" is 208 bytes, declared 204 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=39 size=4 slots=0 regs_local=1 regs_eval=0 bytes=145
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[251]; int f3ec; int fn_004be580(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
struct S3 { int fn_00507390(int); };
extern int g_0059d944;
extern S3 *g_005d2fa0;
int fn_0043fe70(int, int, int, int, int);
int fn_005051b0(int, int, int, int, int);
int fn_00527800(S2 *, int, int);
void fn_0050ec80(void);

int S1::fn_004be580(int p1)
{
    int v0;
    S2 loc16;

    (&loc16)->fn_00527776();
    v0 = g_005d2fa0->fn_00507390(0xa);
    switch (p1) {
    default:
        break;
    case 0xe:
        goto L004be5f6;
    case 0xd:
        goto L004be602;
    case 6:
        goto L004be60e;
    }
    fn_00527800(&loc16, (int)&g_0059d944, p1);
    fn_005051b0(loc16.f0, 0, 0, 0, 0);
    goto L004be629;
L004be5f6:
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)1);
    goto L004be629;
L004be602:
    ((class CDataObject *)v0)->SetProperty(2, (unsigned char)1);
    goto L004be629;
L004be60e:
    this->f3ec = fn_0043fe70(1, 0xd, 0, (int)fn_0050ec80, 0);
L004be629:
    return (&loc16)->fn_005275de();
}
