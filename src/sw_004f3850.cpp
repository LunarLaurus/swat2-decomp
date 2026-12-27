// 0x004f3850 OPEN flags=/O2 size=94
// OPEN: DIFFERENT byte 0 (address 0x004f3850) differs; DISTANCE order=8 size=0 slots=0 regs_local=5 regs_eval=3 bytes=43
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00523330(int, int, int, int); };
struct S2 { int unk0; int f4; int unk8; S3 *fc; void fn_004f3850(void); };
struct S3 { int unk0[92]; int f170; };
struct S4 { int unk0[87]; S5 *f15c; };
struct S5 { int unk0[257]; int f404; int f408; };
extern S4 *g_005d2fa0;

void S2::fn_004f3850(void)
{
    int v2;
    int v3;
    S4 *v4;

    v2 = 0x80;
    for (v3 = 0; v3 < this->fc->f170; this->f4 = 1, (v3 = v3 + 1, v2 = v2 + 4)) {
        ((S1 *)*(int *)(v2 + (int)this->fc))->fn_00523330((v4 = g_005d2fa0)->f15c->f404, v4->f15c->f408, 0xd1, 1);
    }
}
