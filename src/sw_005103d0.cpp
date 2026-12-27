// 0x005103d0 OPEN flags=/O2 size=287
// OPEN: DIFFERENT size differs: the object's function "?fn_005103d0@S1@@QAEXXZ" is 240 bytes, declared 287; DISTANCE order=11 size=47 slots=0 regs_local=25 regs_eval=0 bytes=165
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0[118]; S2 *f1d8; int f1dc; S6 *f1e0; int f1e4; S4 *f1e8; int f1ec; S8 *f1f0; int f1f4; void fn_005103d0(void); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int unk0; int f4; int f8; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int unk0; int f4; int f8; };
struct S7 { virtual void vf0(void); virtual int vf1(int); };
struct S8 { int unk0; int f4; int f8; };
struct S9 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_005275f6(int, int);
int fn_005277f4(void);

void S1::fn_005103d0(void)
{
    int v2;
    int v3;
    S3 *v4;
    S2 *v5;
    S4 *v7;
    int v9;
    int v10;
    S5 *v11;
    int v16;
    int v17;
    S7 *v18;
    S6 *v19;
    int v23;
    int v24;
    S9 *v25;
    S8 *v26;

    v5 = this->f1d8;
    for (v2 = 0; v2 < v5->f8; v2 = v2 + 1) {
        v3 = v5->f4;
        v4 = (S3 *)((int *)v3)[v2];
        if (!v4) {
            goto L005103f4;
        }
        v4->vf1(1);
L005103f4:
        v5 = this->f1d8;
    }
    fn_005275f6(0, -1);
    v7 = this->f1e8;
    for (v9 = 0; v9 < v7->f8; v9 = v9 + 1) {
        v10 = v7->f4;
        v11 = (S5 *)((int *)v10)[v9];
        if (!v11) {
            goto L0051042f;
        }
        v11->vf1(1);
L0051042f:
        v7 = this->f1e8;
    }
    fn_005275f6(0, -1);
    fn_005277f4();
    fn_005277f4();
    v19 = this->f1e0;
    for (v16 = 0; v16 < v19->f8; v16 = v16 + 1) {
        v17 = v19->f4;
        v18 = (S7 *)((int *)v17)[v16];
        if (!v18) {
            goto L00510480;
        }
        v18->vf1(1);
L00510480:
        v19 = this->f1e0;
    }
    fn_005275f6(0, -1);
    v26 = this->f1f0;
    for (v23 = 0; v23 < v26->f8; v23 = v23 + 1) {
        v24 = v26->f4;
        v25 = (S9 *)((int *)v24)[v23];
        if (!v25) {
            goto L005104bb;
        }
        v25->vf1(1);
L005104bb:
        v26 = this->f1f0;
    }
    fn_005275f6(0, -1);
    fn_005277f4();
    fn_005277f4();
}
