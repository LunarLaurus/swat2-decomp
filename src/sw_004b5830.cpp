// 0x004b5830 OPEN flags=/O2 size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_004b5830@S1@@QAEHHH@Z" is 112 bytes, declared 146; DISTANCE order=15 size=34 slots=0 regs_local=5 regs_eval=0 bytes=84
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[97]; int f184; int f188; int fn_004b5830(int, int); };
struct S2 { int unk0; int unk4; int unk8; int fc; };
extern int g_00586808;
extern int g_00588b68;
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);

int S1::fn_004b5830(int p1, int p2)
{
    int v1;
    int v2;
    int v3;
    S2 *v4;
    int v8;
    int v11;

    fn_005277d6((int)&g_00588b68);
    fn_005277d6((int)&g_00586808);
    v11 = this->f188;
    if (v11 <= 0) {
        v8 = 0;
    } else {
        v1 = 0;
        for (v2 = 0; v2 < v11; v2 = v2 + 1) {
            v3 = this->f184;
            v4 = (S2 *)((int *)v3)[v2];
            if (!v4->fc) {
                v8 = 0;
            } else {
                if (0 != 0) {
                    v8 = 0;
                } else {
                    fn_005279b0((int)v4 + 8);
                    v8 = 1;
                }
                if (v4->fc != 0) {
                    goto L004b58af;
                }
            }
            if (v1 != 0) {
            } else {
                fn_005279b0((int)v4 + 8);
                v1 = 1;
            }
L004b58af:
            v11 = this->f188;
        }
    }
    return v11;
}
