// 0x00428270 OPEN flags=/O2 size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_00428270@S1@@QAEXXZ" is 160 bytes, declared 247; DISTANCE order=78 size=87 slots=0 regs_local=8 regs_eval=2 bytes=126
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int f2c; void fn_00428270(void); };
struct S2 { int fn_00425590(int, int, int, int, char, int, int); int fn_00428370(S1 *, int); int fn_0043f260(S1 *, int, int); };
struct S3 { int unk0[60]; unsigned char ff0; };
extern S3 *g_005d23dc;
S2 *fn_005272b0(int);

void S1::fn_00428270(void)
{
    int v0;
    S2 *v2;
    int v3;
    S2 *v4;
    int v6;
    int v8;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (v2) {
        v4 = fn_005272b0(0x1c);
        v0 = 1;
        if (!v4) {
            v6 = 0;
L004282e1:
            v3 = 0;
            v4 = fn_005272b0(0x54);
            v0 = 3;
            if (!v4) {
                v3 = 0;
                v8 = v2->fn_0043f260(this, 0, v6);
                goto L00428352;
            }
            v3 = 0;
            v8 = v2->fn_0043f260(this, v4->fn_00425590(this->f8, this->f1c, this->f20, 1, g_005d23dc->ff0, 1, 1), v6);
            goto L00428352;
        }
        v6 = v4->fn_00428370(this, this->f2c);
        goto L004282e1;
    }
    v8 = 0;
L00428352:
    this->f10 = v8;
}
