// 0x00407fa0 OPEN flags=/O2 size=288
// OPEN: DIFFERENT size differs: the object's function "?fn_00407fa0@S2@@QAEHHH@Z" is 256 bytes, declared 288; DISTANCE order=50 size=32 slots=0 regs_local=8 regs_eval=2 bytes=196
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[12]; int f30; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[10]; int f28; int unk2c[10]; int f54; int f58; int f5c; int fn_00407fa0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[78]; int f15c; };
extern int g_00541c38;
extern int g_00541c3c;
extern int g_00541cdc;
extern int g_00541d1c;
extern int g_005d2090;
extern int g_005d20ac;
extern int g_005d20b0;
extern int g_005d20b4;
extern S3 *g_005d2fa0;
int fn_00406ac0(int, int);
int __stdcall fn_0052764a(S2 *, int);

int S2::fn_00407fa0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v5;

    if (fn_0052764a(this, 0)) {
        v0 = this->f54;
        if (!this->f28) {
            goto L0040804d;
        }
        if ((g_005d2fa0->f20 == 0) && ((int (__stdcall *)(int, int))g_00541c38)(p1, p2)) {
            if (this->f58 != 4) {
                goto L004080a6;
            }
        }
        ((S1 * (*)(void))g_00541cdc)();
        ((int (__stdcall *)(int))g_00541c3c)((int)&p1);
        v2 = v1 - 0x80;
        v1 = ((int (*)(int, int, int, int))g_00541d1c)(p1, p2, p1, p2);
        if (v2 > -1) {
            goto L00408031;
        }
        v2 = 0;
L00408031:
        v0 = this->f54 - (v5 = v2 / 0x30);
        if (v0 < 0) {
            v0 = 0;
        }
L0040804d:
        switch (this->f5c) {
        case 0:
            break;
        case 1:
            goto L00408072;
        case 2:
            goto L00408088;
        default:
            goto L0040809e;
        }
        return fn_00406ac0(v0, g_005d20ac);
L00408072:
        return fn_00406ac0(v0, g_005d20b0);
L00408088:
        return fn_00406ac0(v0, g_005d20b4);
L0040809e:
        return this->f54;
    }
L004080a6:
    return 0;
}
