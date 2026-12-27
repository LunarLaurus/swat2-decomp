// 0x004077f0 OPEN flags=/O2 size=170
// OPEN: DIFFERENT size differs: the object's function "?fn_004077f0@S2@@QAEXXZ" is 112 bytes, declared 170; DISTANCE order=21 size=58 slots=0 regs_local=1 regs_eval=0 bytes=80
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *fn_00406e50(int); };
struct S2 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c[23]; int f78; void fn_004077f0(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; int fn_00407a90(void); };
extern int g_00541ed0;
extern int g_00541f88;
extern int g_005d2090;
int __stdcall fn_0052764a(S2 *, int);
int __stdcall fn_00527656(int);

void S2::fn_004077f0(void)
{
    S3 *v0;

L004077f0:
    this->f0 = (int)&g_00541f88;
    if (!fn_0052764a(this, 0)) {
        goto L00407884;
    }
L0040782c:
    fn_00527656(fn_0052764a(this, 0));
    if (!this->f78) {
        goto L00407884;
    }
L0040784b:
    if (this->f4 != 0) {
        goto L00407884;
    }
L00407852:
    v0 = ((S1 *)&g_005d2090)->fn_00406e50(this->f18);
    if (!v0) {
        goto L00407884;
    }
L00407864:
    if (!v0->f14) {
        goto L0040786f;
    }
L0040786b:
    v0->f14 -= 1;
L0040786f:
    if (v0->f14 != 0) {
        goto L00407884;
    }
L00407876:
    if (v0->f1c != 0) {
        goto L00407884;
    }
L0040787d:
    v0->fn_00407a90();
L00407884:
    this->f0 = (int)&g_00541ed0;
    return;
}
