// 0x00522900 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_00522900@S1@@QAEXHHH@Z" is 112 bytes, declared 127; DISTANCE order=21 size=15 slots=0 regs_local=0 regs_eval=0 bytes=67
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00442980(S2 *); void fn_00522900(int, int, int); int fn_00522980(void); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; };
struct S3 { int unk0[58]; int fe8; };
extern int g_00542428;
S3 *fn_005027a0(void);
int __stdcall fn_005128c0(int, int);
S2 *fn_005272b0(int);

void S1::fn_00522900(int p1, int p2, int p3)
{
    S2 *v0;

    fn_005027a0();
    if (fn_005128c0(p1, p2)) {
        v0 = fn_005272b0(0x28);
        if (!v0) {
            v0 = 0;
L00522950:
            v0->fc = p1;
            v0->f8 = p3;
            v0->f4 = 0x3c;
            v0->f10 = p2;
            this->fn_00442980(v0);
            return;
        }
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L00522950;
    }
    this->fn_00522980();
}
