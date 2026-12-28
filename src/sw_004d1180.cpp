// 0x004d1180 OPEN flags=/O2 size=232
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1180@S2@@QAEHHPAUS3@@H@Z" is 224 bytes, declared 232; DISTANCE order=23 size=8 slots=0 regs_local=7 regs_eval=3 bytes=205
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; unsigned char f14; unsigned char f15; unsigned char f16; int fn_004d1180(int, S3 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; S5 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; int unk1c; int unk20; S3 *f24; };
int __stdcall fn_00527ba2(int, char);

int S2::fn_004d1180(int p1, S3 *p2, int p3)
{
    int v2;
    int v0;
    S4 *v8;
    int v13;
    int v14;
    int v15;

    fn_00527ba2(0, -1);
    if (this->f16 == this->f15) {
        return 0;
    }
    v2 = this->f16;
    v15 = v2 - 1;
    if (v15 < 0) {
        v15 = this->f14 - 1;
    }
L004d11c5:
    v8 = (S4 *)((int *)this->f4)[v15];
    switch (p3) {
    case 0x48:
        break;
    case 0x3d:
        goto L004d11e2;
    case 0x3c:
        goto L004d11ea;
    default:
        goto L004d11f0;
    }
    p2 = v8->f4->f24;
    goto L004d11f0;
L004d11e2:
    p2 = v8->f4->f24;
    goto L004d11f0;
L004d11ea:
    p2 = v8->f4->f18;
L004d11f0:
    if ((unsigned int)(int)p2 >= (unsigned int)p1) {
        v13 += 1;
        if (v15 == this->f15) {
            goto L004d121f;
        }
        if ((v15 = v15 - 1) >= 0) {
            p2 = p2;
            goto L004d11c5;
        }
        v15 = this->f14 - 1;
        goto L004d11c5;
    }
    v15 = (v15 + 1) % this->f14;
L004d121f:
    if (v13 == 0) {
        return 0;
    }
    fn_00527ba2(v13, -1);
    v0 = 0;
    if ((v14 = v13 - 1) >= v0) {
        for (; 1; v15 = (v15 + 1) % this->f14) {
            ((int *)p2->f4)[--v14] = ((S1 *)((int *)this->f4)[v15])->f4;
            if (v14 < 0) {
                break;
            }
        }
    }
    return 1;
}
