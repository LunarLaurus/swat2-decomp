// 0x004e5430 OPEN flags=/O2 size=238
// OPEN: DIFFERENT size differs: the object's function "?fn_004e5430@S2@@QAEXXZ" is 192 bytes, declared 238; DISTANCE order=51 size=46 slots=1 regs_local=18 regs_eval=7 bytes=159
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int unk0[24]; int f60; int f64; int unk68; int unk6c; int unk70; int f74; int f78; int fn_004e5380(void); void fn_004e5430(void); int fn_004e5520(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S4 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int __stdcall fn_004e5180(int);
int __stdcall fn_004e5580(S3 *);
int fn_005275cc(void);
int fn_005275d2(void);
int __stdcall fn_005275d8(int, int);

void S2::fn_004e5430(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v7;
    int v8;
    S3 *v9;
    int v10;
    int v13;
    int v14;
    int v15;
    int v17;
    S1 *v18;
    S3 *v19;
    int v20;
    S4 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    v0 = 0;
    for (v1 = 0; v1 < this->f78; v1 = v1 + 1, v0 = v0 + 0x54) {
        v2 = this->f74;
        v3 = v2 + v0;
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        if (*(int *)((char *)(v2 + v0) + 28) != this->f60) {
            goto L004e5490;
        }
        if (!this->fn_004e5520(v3)) {
            goto L004e5490;
        }
        fn_005275d8(loc32.f8, v3);
L004e5490:
        ;
    }
    v8 = loc32.f8;
    if (!v8) {
        goto L004e54fa;
    }
    if (v8 <= 0) {
        v13 = 0;
        goto L004e54ba;
    }
    v13 = 0;
    v7 = loc32.f4;
    for (;;) {
        v9 = v7->f0;
        v10 = v9->f24;
        v13 = v13 + v10;
        v8 = v8 - 1;
        if (v8 == 0) {
            break;
        }
        v7 = (S1 *)((int)v7 + 4);
    }
L004e54ba:
    v14 = fn_004e5180(v13);
    v15 = loc32.f8;
    if (v15 <= 0) {
        goto L004e54f3;
    }
    v20 = 0;
    v17 = 0;
    v18 = loc32.f4;
L004e54d2:
    v19 = v18->f0;
    v20 = v20 + v19->f24;
    if (v20 < v14) {
        v17 = v17 + 1;
        if (v17 < v15) {
            v18 = (S1 *)((int)v18 + 4);
            goto L004e54d2;
        }
        goto L004e54f3;
    }
    this->f64 = v19->f20;
    fn_004e5580(v19);
L004e54f3:
    this->fn_004e5380();
L004e54fa:
    fn_005275cc();
}
