// 0x0048ce90 OPEN flags=/O2 size=391
// OPEN: DIFFERENT size differs: the object's function "?fn_0048ce90@S2@@QAEHXZ" is 224 bytes, declared 391; DISTANCE order=72 size=167 slots=0 regs_local=3 regs_eval=0 bytes=137
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; int unk4[23]; S3 *f60; S3 *f64; S3 *f68; S3 *f6c; int fn_0048ce90(void); };
struct S3 { int fn_00407a90(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054b0e0;
extern int g_005d2090;
int __stdcall fn_0052764a(S3 *, S3 *);
int fn_005276f2(void);
int fn_00527890(void);
int fn_005279f2(void);

int S2::fn_0048ce90(void)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S1 *v6;
    S1 *v7;
    S1 *v8;
    S1 *v9;
    S1 *v10;
    int v11;

L0048ce90:
    v0 = this;
    this->f0 = (int)&g_0054b0e0;
    v1 = this->f64;
    v2 = 0;
    if (!v1) {
        goto L0048cee0;
    }
L0048cec5:
    if (!fn_0052764a(v1, 0)) {
        goto L0048cee0;
    }
L0048ced5:
    this->f64->fn_00407a90();
    this->f64 = 0;
L0048cee0:
    v3 = this->f60;
    if (!v3) {
        goto L0048cf02;
    }
L0048cee7:
    if (!fn_0052764a(v3, 0)) {
        goto L0048cf02;
    }
L0048cef7:
    this->f60->fn_00407a90();
    this->f60 = 0;
L0048cf02:
    v4 = this->f6c;
    if (!v4) {
        goto L0048cf24;
    }
L0048cf09:
    if (!fn_0052764a(v4, 0)) {
        goto L0048cf24;
    }
L0048cf19:
    this->f6c->fn_00407a90();
    this->f6c = 0;
L0048cf24:
    v5 = this->f68;
    if (!v5) {
        goto L0048cf46;
    }
L0048cf2b:
    if (!fn_0052764a(v5, 0)) {
        goto L0048cf46;
    }
L0048cf3b:
    this->f68->fn_00407a90();
    this->f68 = 0;
L0048cf46:
    v6 = (S1 *)((int)this + 0x40);
    fn_00527890();
    v7 = (S1 *)((int)this + 0x48);
    fn_00527890();
    fn_00527890();
    v8 = (S1 *)((int)this + 0x58);
    fn_00527890();
    fn_005276f2();
    v9 = v8;
    v8->f0 = (int)&g_00546288;
    fn_00527890();
    v8->f0 = (int)&g_00541ed0;
    v10 = (S1 *)((int)this + 0x50);
    v9 = v10;
    v10->f0 = (int)&g_00546288;
    fn_00527890();
    v10->f0 = (int)&g_00541ed0;
    v9 = v7;
    v7->f0 = (int)&g_00546288;
    fn_00527890();
    v7->f0 = (int)&g_00541ed0;
    v9 = v6;
    v6->f0 = (int)&g_00546288;
    fn_00527890();
    v6->f0 = (int)&g_00541ed0;
    return fn_005279f2();
}
