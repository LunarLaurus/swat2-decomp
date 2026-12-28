// 0x00407fa0 OPEN flags=/O2 size=288
// OPEN: DIFFERENT size differs: the object's function "?fn_00407fa0@S3@@QAEXHH@Z" is 224 bytes, declared 288; DISTANCE order=52 size=64 slots=0 regs_local=6 regs_eval=6 bytes=166
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_0052764a(S3 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[12]; int f30; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[10]; int f28; int unk2c[10]; int f54; int f58; int f5c; void fn_00407fa0(int, int); };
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

void S3::fn_00407fa0(int p1, int p2)
{
    int v1;
    int v2;
    int v5;
    int v6;

    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        v6 = this->f54;
        if (!this->f28) {
        } else {
            if (g_005d2fa0->f20 == 0) {
                if (((int (__stdcall *)(int, int))g_00541c38)(p1, p2)) {
                    if (this->f58 != 4) {
                        goto L004080a6;
                    }
                }
            }
            ((S2 * (*)(void))g_00541cdc)();
            ((int (__stdcall *)(int))g_00541c3c)((int)&p1);
            v1 = ((int (*)(int, int, int, int))g_00541d1c)(p1, p2, p1, p2);
            v2 = v1 - 0x80;
            if (v2 >= 0) {
            } else {
                v2 = 0;
            }
            v6 = this->f54;
            v5 = v2 / 0x30;
            v6 = v6 - v5;
            if (v6 >= 0) {
            } else {
                v6 = 0;
            }
        }
        switch (this->f5c) {
        case 0:
            break;
        case 1:
            fn_00406ac0(v6, g_005d20b0);
            return;
        case 2:
            fn_00406ac0(v6, g_005d20b4);
            return;
        default:
            return;
        }
        fn_00406ac0(v6, g_005d20ac);
        return;
    }
L004080a6:
    ;
}
