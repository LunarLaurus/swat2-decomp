// 0x00472df0 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00472df0@S1@@QAEXPAUS2@@@Z" is 128 bytes, declared 129; DISTANCE order=40 size=1 slots=0 regs_local=9 regs_eval=0 bytes=107
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[29]; S3 *f74; int unk78; int unk7c; int unk80; int unk84; int unk88; int f8c; int f90; int f94; void fn_00472df0(S2 *); };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S3 *f0; int unk4; S4 *f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };

void S1::fn_00472df0(S2 *p1)
{
    int v0;
    S3 *v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v15;

    v0 = this->f90;
    v1 = this->f74;
    if (!v1) {
        v15 = 0;
        goto L00472e49;
    }
    v2 = v0;
    v3 = 0;
    v4 = v1;
L00472e03:
    v5 = this->f8c;
    v7 = v4->f8;
    v4 = v4->f0;
    v7->fc = v5;
    v7->f14 = v5;
    v7->f1c = v7->f4 + v5;
    v7->f10 = v2;
    v7->f18 = v2;
    v7->f20 = v2 + v7->f8;
    if ((v8 = v7->f4) <= v3) {
        v9 = v3;
        goto L00472e37;
    }
    v9 = v8;
L00472e37:
    v11 = v7->f8;
    v10 = this->f94;
    v13 = v2 + v12;
    if (v4 != 0) {
        v2 = v13;
        v3 = v9;
        goto L00472e03;
    }
    v0 = v13;
    v15 = v9;
L00472e49:
    p1->f4 = v0 - this->f94 + this->f90;
    p1->f0 = v15 + this->f8c * 2;
}
