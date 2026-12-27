// 0x0046aad0 OPEN flags=/O2 size=299
// OPEN: DIFFERENT size differs: the object's function "?fn_0046aad0@S1@@QAEXXZ" is 272 bytes, declared 299; DISTANCE order=40 size=27 slots=1 regs_local=22 regs_eval=0 bytes=221
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[25]; S2 *f64; int unk68[15]; S4 *fa4; int fn_0046a910(int); void fn_0046aad0(void); };
struct S2 { int unk0; int unk4; char unk8; unsigned char f9; short unka; int unkc; unsigned char f10; char unk11; short unk12; short unk14; char unk16; unsigned char f17; int unk18; short unk1c; unsigned char f1e; char unk1f; unsigned char f20; unsigned char f21; short unk22; char unk24; unsigned char f25; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[53]; int fd4; };
struct S5 { int unk0[104]; S3 *f1a0; };
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac3c;
extern S5 *g_005d2fa0;

void S1::fn_0046aad0(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    S3 *v6;
    S4 *v7;
    int v8;

    v0 = this;
    v1 = this->f64;
    if (v1->f10 != v1->f25) {
        if (v1->f1e != v1->f25) {
            goto L0046abf3;
        }
    }
    if (v1->f20 != 0) {
        goto L0046abf3;
    }
    if (v1->f21 != 0) {
        goto L0046abf3;
    }
    if (v1->f9 != 0) {
        goto L0046abf3;
    }
    if (v1->f17 != 0) {
        goto L0046abf3;
    }
    if (this->fn_0046a910(0x34) != 0) {
        goto L0046ab3d;
    }
    if (!this->fn_0046a910(0x33)) {
        goto L0046abf3;
    }
L0046ab3d:
    if (!g_005d2fa0->f1a0) {
        goto L0046abf3;
    }
    v2 = g_00541d98;
    v8 = g_00541d9c;
    v6 = g_005d2fa0->f1a0;
    do {
        v6 = v6->f0;
        if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
        } else if (((char (__stdcall *)(int, int))v2)(0x2e, 0) != 0) {
        } else if (((char (__stdcall *)(int, int))v2)(0x1f, 0) == 3) {
        } else if (((char (__stdcall *)(int, int))v2)(0x40, 0) != 0) {
        } else {
            ((int (__stdcall *)(int, char))v8)(0x50, (char)(((int (__stdcall *)(int, int))v2)(0x50, 0) & 0xff) + 1);
            v7 = v0->fa4;
            ((int (*)(int, int, int))v7->fd4)((int)v0 + 0xa4, (int)&g_0057ac3c, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
            v8 = g_00541d9c;
            ((int (__stdcall *)(int, int))v8)(0x40, 1);
        }
    } while (v6 != 0);
L0046abf3:
    ;
}
