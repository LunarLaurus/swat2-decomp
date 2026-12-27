// 0x00417230 OPEN flags=/O2 size=152
// OPEN: DIFFERENT size differs: the object's function "?fn_00417230@S1@@QAEXXZ" is 160 bytes, declared 152 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=40 size=8 slots=0 regs_local=16 regs_eval=5 bytes=128
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; int f20; int f24; void fn_00417230(void); };
struct S2 { int fn_00504620(int, int, int, int); };
struct S3 { int unk0; int unk4; int f8; int unkc; S4 *f10; int f14; };
struct S4 { int unk0; int f4; S3 *f8; };
extern int g_00541d94;
extern int g_00541d9c;
S2 *__stdcall fn_00479bc0(int);

void S1::fn_00417230(void)
{
    int v0;
    S2 *v1;
    S3 *v2;

    if (this->f20 == 0x27) {
        goto L0041727d;
    }
    v0 = 4;
L0041723f:
    v1 = fn_00479bc0(v0);
    if (v1 == 0) {
        if ((v0 - 1) > -1) {
            v0 -= 1;
            goto L0041723f;
        }
    } else if (v0) {
        v1->fn_00504620(this->f24, 0x10, 0x1f, 0xff);
    } else {
        v1->fn_00504620(this->f24, 0x10, 0x27, 0xff);
        goto L00417292;
L0041727d:
        ((int (__stdcall *)(int, int))g_00541d94)(0x52, 0);
        ((int (*)(void))g_00541d9c)();
    }
L00417292:
    v2 = this->f8;
    if (this->f14) {
        this->f14->f8 = v2;
        this->f14->f4 = this->f8->f8;
        this->f8->f10 = this->f14;
        this->f14 = 0;
        return;
    }
    v2->f14 = 1;
}
