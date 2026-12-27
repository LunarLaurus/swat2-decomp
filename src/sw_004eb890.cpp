// 0x004eb890 OPEN flags=/O2 size=253
// OPEN: DIFFERENT size differs: the object's function "?fn_004eb890@S2@@QAEPAU1@XZ" is 256 bytes, declared 253 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=32 size=3 slots=0 regs_local=4 regs_eval=11 bytes=138
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[17]; int f44; int fn_005219a0(int, int); };
struct S2 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S4 *f30; S2 *fn_004eb890(void); };
struct S3 { int unk0[109]; S4 *f1b4; };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int unk0[87]; S6 *f15c; };
struct S6 { int unk0[48]; int fc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int fd8; int fdc; int unke0[27]; unsigned short f14c; short unk14e; int unk150[129]; S7 *f354; };
struct S7 { int fn_00446c90(int); };
extern int g_00541c08;
extern int g_00541d24;
extern int g_00541d94;
extern S5 *g_005d2fa0;

S2 *S2::fn_004eb890(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    int v4;
    int v5;
    S1 *v6;

    v0 = this->fc;
    v1 = v0->f1b4;
    this->f30 = v1;
    v2 = g_005d2fa0;
    v3 = v2->f15c;
    if (v3->fd8) {
        v3->f354->fn_00446c90(0x1c);
        this->f4 = 1;
        return this;
    }
    if (v1->f8 <= 0) {
        goto L004eb988;
    }
    v4 = g_00541d94;
    v5 = 0;
    do {
        v6 = ((S1 * (*)(void))v4)();
        if (v6->f44 == 1) {
            goto L004eb909;
        }
        v5 += 1;
    } while (v5 < this->f30->f8);
    return this;
L004eb909:
    g_005d2fa0->f15c->fc0 = 0;
    g_005d2fa0->f15c->fdc = 1;
    g_005d2fa0->f15c->f354->fn_00446c90(0x1b);
    v6->fn_005219a0(0x21, 0);
    ((int (__stdcall *)(int, short))g_00541c08)(6, g_005d2fa0->f15c->f14c);
    ((int (__stdcall *)(int, int))g_00541d24)(6, 0);
    this->f4 = 1;
L004eb988:
    ;
    return this;
}
