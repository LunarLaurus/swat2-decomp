// 0x00407e80 OPEN flags=/O2 size=288
// OPEN: DIFFERENT size differs: the object's function "?fn_00407e80@S3@@QAEHXZ" is 256 bytes, declared 288; DISTANCE order=51 size=32 slots=0 regs_local=8 regs_eval=11 bytes=202
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[12]; int f30; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[10]; int f28; int f2c; int f30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; int f58; int f5c; int fn_00407e80(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[78]; int f15c; };
extern int g_00541c38;
extern int g_00541c3c;
extern int g_00541cdc;
extern int g_00541d1c;
extern int g_005d2090;
extern int g_005d20ac;
extern int g_005d20b0;
extern int g_005d20b4;
extern S4 *g_005d2fa0;
int fn_00406ac0(int, int);
int __stdcall fn_0052764a(S3 *, int);

int S3::fn_00407e80(void)
{
    int v1;
    int v2;
    int v4;
    int v5;
    int v7;
    S2 loc8;

    if (fn_0052764a(this, 0)) {
        v4 = this->f54;
        if (!this->f28) {
            v7 = v4;
        } else {
            if (g_005d2fa0->f20 == 0) {
                if (((int (__stdcall *)(int, int))g_00541c38)(this->f2c, this->f30)) {
                    if (this->f58 != 4) {
                        goto L00407f87;
                    }
                }
            }
            ((S1 * (*)(void))g_00541cdc)();
            ((int (__stdcall *)(S2 *))g_00541c3c)(&loc8);
            v1 = ((int (*)(int, int, int, int))g_00541d1c)(loc8.f0, loc8.f4, this->f2c, this->f30);
            v2 = v1 - 0x80;
            if (v2 >= 0) {
            } else {
                v2 = 0;
            }
            v4 = this->f54;
            v5 = v2 / 0x30;
            v7 = v4 - v5;
            if (v7 >= 0) {
            } else {
                v7 = 0;
            }
        }
        switch (this->f5c) {
        case 0:
            break;
        case 1:
            return fn_00406ac0(v7, g_005d20b0);
        case 2:
            return fn_00406ac0(v7, g_005d20b4);
        default:
            return v4;
        }
        return fn_00406ac0(v7, g_005d20ac);
    }
L00407f87:
    return 0;
}
