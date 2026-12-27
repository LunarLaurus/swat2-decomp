// 0x004158e0 OPEN flags=/O2 size=498
// OPEN: DIFFERENT size differs: the object's function "?fn_004158e0@S3@@QAEXXZ" is 320 bytes, declared 498; DISTANCE order=120 size=178 slots=0 regs_local=16 regs_eval=4 bytes=249
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { S4 *f0; int unk4; int f8; int unkc; int f10; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; void fn_004158e0(void); };
struct S4 { int fn_00416340(S3 *, int, int); int fn_00422040(int, int); int fn_004222b0(int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S3 *, int, int); };
extern int g_00541d18;
S4 *fn_005272b0(int);

void S3::fn_004158e0(void)
{
    int v0;
    S4 *v1;
    S4 *v4;
    S4 *v6;
    S4 *v7;
    int v11;
    int v12;
    int v13;
    S4 *v14;
    int v15;
    int v16;
    S1 *v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    S2 loc20;

    v0 = 0;
    v1 = fn_005272b0(0x18);
    loc20.f10 = 0;
    if (v1) {
        v4 = fn_005272b0(0x18);
        v0 = 1;
        if (!v4) {
            v16 = 0;
L00415a44:
            loc20.f10 = 0;
            v14 = fn_005272b0(0x54);
            v0 |= 0x20;
            if (!v14) {
                v23 = 0;
L00415a96:
                v24 = 0;
                this->f10 = loc20.f0->fn_0043f260(this, v23, v16);
                return;
            }
            v18 = ((S1 * (__stdcall *)(S2 *, int, int, int, int))g_00541d18)(&loc20, 0, 0, 1, 1);
            v23 = v14->fn_00425590(this->f8, v18->f0, v18->f4, v19, v20, v21, v22);
            goto L00415a96;
        }
        v6 = fn_005272b0(0x24);
        v0 = 3;
        if (!v6) {
            v13 = 0;
L004159f0:
            loc20.f10 = 1;
            v14 = fn_005272b0(0x28);
            v0 |= 0x10;
            if (!v14) {
                v15 = 0;
L00415a2e:
                loc20.f10 = 1;
                v16 = v4->fn_0043f260(this, v15, v13);
                goto L00415a44;
            }
            v15 = v14->fn_00422040(this->f8, 0);
            goto L00415a2e;
        }
        v7 = fn_005272b0(0x18);
        v0 = 7;
        if (!v7) {
            v12 = 0;
L004159d5:
            v13 = v6->fn_00416340(this, this->f1c, v12);
            goto L004159f0;
        }
        v14 = fn_005272b0(0x28);
        v0 = 0xf;
        if (!v14) {
            v11 = 0;
L004159bf:
            v12 = v7->fn_0043f260(this, v11, 0);
            goto L004159d5;
        }
        v11 = v14->fn_004222b0(this->f8, 0);
        goto L004159bf;
    }
    this->f10 = 0;
}
