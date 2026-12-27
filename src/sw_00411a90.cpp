// 0x00411a90 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_00411a90@S1@@QAEXXZ" is 176 bytes, declared 220; DISTANCE order=42 size=44 slots=0 regs_local=1 regs_eval=0 bytes=120
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; S3 *f14; void fn_00411a90(void); int fn_00411d20(void); int fn_0043f110(void); };
struct S2 { int unk0[87]; S4 *f15c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
struct S4 { int unk0[52]; int fd0; int unkd4; int fd8; int unkdc[158]; S5 *f354; };
struct S5 { int fn_00446c90(int); };
extern int g_00541d98;
extern int g_00542778;
extern S2 *g_005d2fa0;

void S1::fn_00411a90(void)
{
    unsigned char v0;

    this->f0 = (int)&g_00542778;
    if (this->f14->f18 != 0) {
        goto L00411b4d;
    }
    this->fn_00411d20();
    v0 = ((char (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (v0 != 0x20) {
        goto L00411aff;
    }
    g_005d2fa0->f15c->f354->fn_00446c90(6);
    goto L00411b4d;
L00411aff:
    if (v0 == 0x21) {
        g_005d2fa0->f15c->f354->fn_00446c90(0x1f);
        g_005d2fa0->f15c->fd8 = 1;
    } else {
        if (v0 != 0x1d) {
            goto L00411b4d;
        }
        g_005d2fa0->f15c->fd0 = 1;
    }
L00411b4d:
    this->fn_0043f110();
}
