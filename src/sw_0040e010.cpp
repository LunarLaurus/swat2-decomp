// 0x0040e010 OPEN flags=/O2 size=151
// OPEN: DIFFERENT byte 34 (address 0x0040e032) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=4 bytes=26
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int f10; int unk14; int f18; int f1c; unsigned char f20; char unk21; short unk22; int f24; int unk28; unsigned char f2c; void fn_0040e010(int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S3 { int fn_0045a830(S1 *, int); };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00542428;
extern S3 *g_005d23e8;
extern S4 *g_005d2fe0;
int fn_00405e60(int, S2 *, int);
S2 *fn_005272b0(int);

void S1::fn_0040e010(int p1)
{
    int v0;
    S2 *v1;

    if (this->f20) {
        this->f24 = v0 = g_005d23e8->fn_0045a830((int)this - 4 ? this : 0, 1);
        g_005d2fe0->fn_00512a40(this->f1c, 0x2cd7, 1, v0, 0, 0);
        this->f20 = 0;
    } else {
        this->f10 = 1;
    }
    if (!this->f2c) {
        return;
    }
    v1 = fn_005272b0(0x28);
    if (v1) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->f4 = 3;
    v1->f8 = 0xd1;
    v1->f1c = this->f4;
    fn_00405e60(this->f18, v1, 0);
}
