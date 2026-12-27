// 0x00502690 OPEN flags=/O2 size=119
// OPEN: DIFFERENT size differs: the object's function "?fn_00502690@S1@@QAEXXZ" is 64 bytes, declared 119; DISTANCE order=14 size=55 slots=0 regs_local=3 regs_eval=1 bytes=44
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[57]; S3 *fe4; void fn_00502690(void); };
struct S2 { S3 *fn_0046f620(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
S2 *fn_005272b0(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int UpdateWindow(int);

void S1::fn_00502690(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x70);
    if (v0) {
        v1 = v0->fn_0046f620(0);
        goto L005026d0;
    }
    v1 = 0;
L005026d0:
    this->fe4 = v1;
    fn_00527a3a(5);
    UpdateWindow(this->fe4->f20);
}
