// 0x0043cac0 OPEN flags=/O2 size=143
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cac0@S1@@QAEHXZ" is 96 bytes, declared 143; DISTANCE order=27 size=47 slots=0 regs_local=1 regs_eval=0 bytes=75
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int f10; int fn_0043cac0(void); };
struct S2 { int fn_0043f290(S1 *, int); };
struct S3 { int fn_0051ace0(int, int); };
struct S4 { int unk0[71]; int f11c; int unk120[10]; int f148; };
extern S3 *g_005d313c;
S2 *fn_005272b0(int);

int S1::fn_0043cac0(void)
{
    int v0;
    S2 *v1;
    int v2;

    if (this) {
        v0 = (int)this + 4;
    } else {
        v0 = 0;
    }
    this->f8->f11c = g_005d313c->fn_0051ace0(v0, this->f8->f148);
    v1 = fn_005272b0(0x18);
    if (v1) {
        v2 = v1->fn_0043f290(this, 0);
        this->f10 = v2;
        return v2;
    }
    this->f10 = 0;
    return 0;
}
