// 0x004e51f0 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_004e51f0@S2@@QAEPAU1@XZ" is 176 bytes, declared 205; DISTANCE order=42 size=29 slots=0 regs_local=2 regs_eval=6 bytes=153
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S2 { int unk0[24]; int f60; int f64; int unk68; int f6c; int f70; S2 *fn_004e51f0(void); int fn_004e52c0(S1 *, S4 *, S3 *); int fn_004e5380(void); int fn_004e5430(void); };
struct S3 { int f0; };
struct S4 { int f0; };

S2 *S2::fn_004e51f0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v6;
    int v7;
    S3 loc8;
    S4 loc4;

    v0 = 0;
    if (this->f70 <= 0) {
        goto L004e52b1;
    }
    v1 = 0;
    for (v2 = 0; v2 < this->f70; v2 = v2 + 1, v1 = v1 + 0x4c) {
        v3 = this->f6c;
        v4 = (S1 *)(v3 + v1);
        if (this->fn_004e52c0(v4, &loc4, &loc8) != 0) {
            v6 = this->f60;
            v7 = v4->f1c;
            if (v6 != v7) {
                goto L004e5263;
            }
            if (v4->f20 != 0) {
                goto L004e5263;
            }
            v0 = 0;
            return this;
        }
    }
    return this;
L004e5263:
    if (loc8.f0 != 0) {
    } else {
        v6 = loc4.f0;
    }
    this->f60 = v7;
    this->f64 = v4->f20;
    if (!loc4.f0) {
        goto L004e5289;
    }
    v4->f20 = 0xe1;
L004e5289:
    if (this->f64 == 0) {
        this->fn_004e5430();
    } else {
        this->fn_004e5380();
    }
    v0 = 1;
    if (!loc8.f0) {
        goto L004e52b1;
    }
    this->f60 = v6;
L004e52b1:
    ;
    return this;
}
