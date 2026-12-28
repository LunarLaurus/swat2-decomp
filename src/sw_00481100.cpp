// 0x00481100 OPEN flags=/O2 /GX size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_00481100@S1@@QAEXPAUS2@@@Z" is 144 bytes, declared 228; DISTANCE order=26 size=84 slots=0 regs_local=8 regs_eval=10 bytes=97
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[13]; S3 *f58; void fn_00481100(S2 *); int fn_00481330(S2 *); S3 *fn_00526c20(S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int fn_00526e90(int, int, int, int, int); };
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527b30(int);
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

void S1::fn_00481100(S2 *p1)
{
    int v0;
    S1 *v1;
    S3 *v2;

    v0 = this->fn_00481330(p1);
    if (!v0) {
        v1 = this;
        goto L004811d0;
    }
    fn_00527776();
    fn_00527b30((int)((class CDataObject *)v0)->GetWordProperty(9, 0) & 0xffff);
    v1 = fn_005272b0(0x70);
    if (v1) {
        v2 = v1->fn_00526c20(p1);
        goto L00481182;
    }
    v2 = 0;
L00481182:
    this->f58 = v2;
    ClientToScreen(this->f20, p1);
    this->f58->fn_00526e90(p1->f0, p1->f4, 0x1f4, (int)this + 0x5c, 0);
    fn_00527a34(SetCapture(this->f20));
    fn_005275de();
L004811d0:
    ;
}
