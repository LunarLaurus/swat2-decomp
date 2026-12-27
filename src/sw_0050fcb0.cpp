// 0x0050fcb0 OPEN flags=/O2 size=167
// OPEN: DIFFERENT size differs: the object's function "?fn_0050fcb0@S2@@QAEHHH@Z" is 160 bytes, declared 167; DISTANCE order=24 size=7 slots=0 regs_local=8 regs_eval=3 bytes=130
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CGame;
class __declspec(dllimport) CGame { public: int GetRemotePlayerCount(void); };
struct S1 { int f0; };
struct S2 { int unk0[190]; int f2f8; int unk2fc[58]; int f3e4; int fn_0050fcb0(int, int); };
extern int g_005d25c4;
extern int g_005d2fa0;
int fn_00406440(void);

int S2::fn_0050fcb0(int p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v6;

    if (g_005d25c4 == 0) {
        this->f3e4 = 1;
        return g_005d25c4;
    }
    v0 = ((class CGame *)g_005d2fa0)->GetRemotePlayerCount();
    v1 = 0;
    v2 = (S1 *)((int)this + 0x2fc);
    v3 = 1;
L0050fcf8:
    if (p2 == (v0 + 1)) {
    } else {
        v3 = 0;
    }
    if (v2->f0) {
        if (v2->f0 == p1) {
            v6 = 0;
        } else {
            if ((v1 + 1) < 4) {
                v1 += 1;
                v2 = (S1 *)((int)v2 + 4);
                goto L0050fcf8;
            }
            v6 = 0;
        }
    } else {
        ((int *)this)[v1 + 191] = p1;
        v3 = 0;
        v6 = 1;
    }
    if (v6) {
        this->f2f8 += 1;
    }
    if (v3) {
        this->f3e4 = 1;
        return v6;
    }
    return fn_00406440();
}
