// 0x00491100 OPEN flags=/O2 size=152
// OPEN: DIFFERENT size differs: the object's function "?fn_00491100@S1@@QAEXH@Z" is 96 bytes, declared 152; DISTANCE order=25 size=56 slots=0 regs_local=9 regs_eval=2 bytes=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[16]; S3 *f40; int unk44[16]; int f84; void fn_00491100(int); };
struct S2 { int fn_00507310(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00586244;
extern S2 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(int, int, int);

void S1::fn_00491100(int p1)
{
    int v0;

    this->f84 = p1;
    if (p1 == -1) {
        return;
    }
    v0 = g_005d2fa0->fn_00507310(p1);
    fn_00527776();
    fn_00527800((int)&p1, (int)&g_00586244, (int)((class CDataObject *)v0)->GetStrProperty(2, 0));
    ((int (__stdcall *)(int))this->f40->f14)(p1);
    fn_005275de();
}
