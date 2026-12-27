// 0x00460000 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_00460000@S1@@QAEXXZ" is 160 bytes, declared 216; DISTANCE order=15 size=56 slots=0 regs_local=1 regs_eval=2 bytes=121
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S3 *f44; int unk48; S4 *f4c; int unk50; int unk54; int unk58; int f5c; int unk60[151]; S5 *f2bc; S2 *fn_00407530(int, int, int, int, int, int, int, int); void fn_00460000(void); };
struct S2 { int fn_00407b70(int); };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int f0; };
struct S5 { int fn_00448e90(int); int fn_00448ec0(int); };
extern int g_0057aa34;
S1 *fn_005272b0(int);
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

void S1::fn_00460000(void)
{
    S1 *v0;
    S2 *v1;

    if (!this->f44->f8) {
        v0 = this;
        goto L004600c8;
    }
    if (this->f5c != 0) {
        v0 = this;
        goto L004600c8;
    }
    SetTimer(this->f20, 0xda, 0x50, 0);
    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_0057aa34, 1, 1, 0, 0, 0, 0, 1);
        goto L00460080;
    }
    v1 = 0;
L00460080:
    v1->fn_00407b70(1);
    this->f2bc->fn_00448e90(0xa8);
    this->f2bc->fn_00448ec0(0xbd);
    this->f5c = 1;
    ((int (__stdcall *)(int))this->f4c->f0)((int)this + 0x4c);
    fn_005278b4();
L004600c8:
    ;
}
