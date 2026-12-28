// 0x004e51f0 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_004e51f0@S2@@QAEHXZ" is 192 bytes, declared 205; DISTANCE order=35 size=13 slots=0 regs_local=1 regs_eval=11 bytes=155
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[24]; int f60; int f64; int unk68; int f6c; int f70; int fn_004e51f0(void); int fn_004e52c0(S1 *, S4 *, S3 *); int fn_004e5380(void); int fn_004e5430(void); };
struct S3 { int f0; };
struct S4 { int f0; };

int S2::fn_004e51f0(void)
{
    int v0;
    int v1;
    int v2;
    S1 *v4;
    int v6;
    int v7;
    S3 loc8;
    S4 loc4;

    v0 = 0;
    v1 = 0;
    for (v2 = 0; v2 < this->f70; v2 = v2 + 1, v1 = 0x4c + v1) {
        v6 = this->f60;
        v4 = (S1 *)(this->f6c + v1);
        if (this->fn_004e52c0(v4, &loc4, &loc8) != 0) {
            v7 = v4->f1c;
            if ((v6 != v7) || (v4->f20 != 0)) {
                goto L004e5263;
            }
            return 0;
        }
    }
    return v0;
L004e5263:
    if (loc8.f0 == 0) {
        v6 = loc4.f0;
    }
    this->f60 = v7;
    this->f64 = v4->f20;
    if (loc4.f0) {
        v4->f20 = 0xe1;
    }
    if (this->f64 == 0) {
        this->fn_004e5430();
        goto L004e529e;
    }
    this->fn_004e5380();
L004e529e:
    v0 = 1;
    if (loc8.f0) {
        this->f60 = v6;
    }
    return v0;
}
