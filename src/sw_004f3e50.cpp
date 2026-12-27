// 0x004f3e50 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_004f3e50@S2@@QAEXXZ" is 128 bytes, declared 127 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=27 size=1 slots=0 regs_local=5 regs_eval=3 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[17]; int f44; int fn_005219a0(int, int); };
struct S2 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S5 *f30; void fn_004f3e50(void); };
struct S3 { int unk0[87]; S6 *f15c; };
struct S4 { int unk0[109]; S5 *f1b4; };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0[51]; int fcc; int unkd0; int unkd4; int unkd8; int fdc; };
extern int g_00541d94;
extern S3 *g_005d2fa0;

void S2::fn_004f3e50(void)
{
    int v0;
    int v1;
    S1 *v2;

L004f3e50:
    this->f30 = this->fc->f1b4;
    if (this->fc->f1b4->f8 <= 0) {
        goto L004f3eca;
    }
L004f3e6b:
    v0 = g_00541d94;
    v1 = 0;
L004f3e76:
    v2 = ((S1 * (*)(void))v0)();
    if (v2->f44 == 1) {
        goto L004f3e94;
    }
L004f3e86:
    if ((v1 + 1) < this->f30->f8) {
        v1 += 1;
        goto L004f3e76;
    }
L004f3e8f:
    return;
L004f3e94:
    g_005d2fa0->f15c->fcc = 0;
    g_005d2fa0->f15c->fdc = 1;
    v2->fn_005219a0(0x1d, 0);
    this->f4 = 1;
L004f3eca:
    return;
}
