// 0x004eb570 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_004eb570@S2@@QAEPAUS3@@XZ" is 160 bytes, declared 157 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=34 size=3 slots=0 regs_local=4 regs_eval=5 bytes=125
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[17]; int f44; S3 *fn_005219a0(int, int); };
struct S2 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S3 *f30; S3 *fn_004eb570(void); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0[109]; S3 *f1b4; };
struct S5 { int unk0[87]; S6 *f15c; };
struct S6 { int unk0[47]; int fbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int fdc; int unke0[157]; S7 *f354; };
struct S7 { int fn_00446c90(int); };
extern int g_00541d94;
extern S5 *g_005d2fa0;

S3 *S2::fn_004eb570(void)
{
    S4 *v0;
    S3 *v1;
    int v2;
    int v3;
    S1 *v4;
    S3 *v5;

    v0 = this->fc;
    v1 = v0->f1b4;
    this->f30 = v1;
    if (v1->f8 <= 0) {
        return v1;
    }
    v2 = g_00541d94;
    v3 = 0;
    do {
        v4 = ((S1 * (*)(void))v2)();
        if (v4->f44 == 1) {
            g_005d2fa0->f15c->fbc = 0;
            g_005d2fa0->f15c->fdc = 1;
            g_005d2fa0->f15c->f354->fn_00446c90(0x19);
            this->f4 = 1;
            v1 = v4->fn_005219a0(0x20, 0);
            return v1;
        }
        v5 = this->f30;
        v3 = v3 + 1;
    } while (v3 < v5->f8);
    return v5;
}
