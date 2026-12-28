// 0x00522df0 OPEN flags=/O2 size=127
// OPEN: DIFFERENT byte 18 (address 0x00522e02) differs; DISTANCE order=18 size=0 slots=0 regs_local=0 regs_eval=0 bytes=64
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00442980(S2 *); int fn_00522980(void); int fn_00522df0(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[58]; int fe8; };
extern int g_00542428;
S3 *fn_005027a0(void);
int __stdcall fn_005128c0(int, int);
S2 *fn_005272b0(int);

int S1::fn_00522df0(int p1, int p2, int p3)
{
    S2 *v0;
    int v1;

    fn_005027a0();
    if (!(v1 = fn_005128c0(p1, p2))) {
        return this->fn_00522980();
    }
    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L00522e40;
    }
    v0 = 0;
L00522e40:
    v0->fc = p1;
    v0->f8 = (unsigned char)p3;
    v0->f4 = 0x3d;
    v0->f10 = p2;
    return this->fn_00442980(v0);
}
