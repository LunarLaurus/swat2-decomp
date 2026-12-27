// 0x0050fcb0 OPEN flags=/O2 size=167
// OPEN: DIFFERENT size differs: the object's function "?fn_0050fcb0@S2@@QAEXHH@Z" is 160 bytes, declared 167; DISTANCE order=35 size=7 slots=0 regs_local=8 regs_eval=1 bytes=142
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[190]; int f2f8; int unk2fc[58]; int f3e4; void fn_0050fcb0(int, int); };
extern int g_00541a4c;
extern int g_005d25c4;
extern int g_005d2fa0;
int fn_00406440(void);

void S2::fn_0050fcb0(int p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v5;
    int v8;

    if (g_005d25c4 == 0) {
        this->f3e4 = 1;
        return;
    }
    v0 = ((int (*)(void))g_00541a4c)();
    v1 = 0;
    v2 = (S1 *)((int)this + 0x2fc);
    v3 = 1;
L0050fcf8:
    if (p2 == (v0 + 1)) {
    } else {
        v3 = 0;
    }
    v5 = v2->f0;
    if (v5) {
        if (v5 == p1) {
            v8 = 0;
        } else {
            v1 += 1;
            if (v1 < 4) {
                v2 = (S1 *)((int)v2 + 4);
                goto L0050fcf8;
            }
            v8 = 0;
        }
    } else {
        ((int *)this)[v1 + 191] = p1;
        v3 = 0;
        v8 = 1;
    }
    if (v8) {
        this->f2f8 += 1;
    }
    if (v3) {
        this->f3e4 = 1;
        return;
    }
    fn_00406440();
}
