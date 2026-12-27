// 0x00402880 OPEN flags=/O2 size=65
// OPEN: DIFFERENT size differs: the object's function "?fn_00402880@@YAXPAUS2@@H@Z" is 64 bytes, declared 65; DISTANCE order=23 size=1 slots=0 regs_local=3 regs_eval=0 bytes=48
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[17]; int f44; };
struct S2 { int unk0; int f4; int f8; };
extern int g_00541d94;

void fn_00402880(S2 *p1, int p2)
{
    int v0;
    int v2;
    int v3;
    S1 *v4;
    int v5;

    if (p1->f8 <= 0) {
        v3 = 0;
        goto L004028ba;
    }
    v0 = g_00541d94;
    for (v5 = 0; v5 < p1->f8; v5 = v5 + 1) {
        v2 = p1->f4;
        v3 = ((int *)v2)[v5];
        v4 = ((S1 * (*)(void))v0)();
        if (v4) {
            if (v4->f44 == p2) {
                goto L004028ba;
            }
        }
    }
L004028ba:
    ;
}
