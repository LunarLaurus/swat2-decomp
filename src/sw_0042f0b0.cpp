// 0x0042f0b0 OPEN flags=/O2 size=230
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f0b0@S1@@QAEDXZ" is 192 bytes, declared 230; DISTANCE order=65 size=38 slots=0 regs_local=26 regs_eval=0 bytes=153
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; char fn_0042f0b0(void); };
struct S2 { int fn_005243f0(int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
int __stdcall fn_00503db0(int);

char S1::fn_0042f0b0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    int v8;
    S1 *v10;

    v0 = g_00541d94;
    v1 = ((int (*)(void))v0)();
    v2 = ((int (*)(void))v0)();
    if (!v1) {
        v10 = this;
        goto L0042f18e;
    }
    if (!v2) {
        v10 = this;
        goto L0042f18e;
    }
    if (this->f1c != this->f8) {
        goto L0042f124;
    }
    v3 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v4 = v3 & 0xff;
    if (v4 != 0) {
        goto L0042f10a;
    }
    fn_00503db0(6);
    return 1;
L0042f10a:
    if (v4 != 1) {
        goto L0042f11c;
    }
    this->f8->fn_005243f0(0xd1);
L0042f11c:
    return 1;
L0042f124:
    v5 = g_00541d98;
    v6 = ((int (__stdcall *)(int, int))v5)(0, 0);
    v7 = (S1 *)(v6 & 0xff);
    v8 = ((int (__stdcall *)(int, int))v5)(0, 0);
    v10 = (S1 *)(v8 & 0xff);
    if (v10 != 0) {
        goto L0042f14a;
    }
    if (!v7) {
        goto L0042f153;
    }
L0042f14a:
    if ((int)v10 != 1) {
        goto L0042f16f;
    }
    if (v7 != v10) {
        goto L0042f16f;
    }
L0042f153:
    if (((char (__stdcall *)(int, int))v5)(0x3c, 0) != 0) {
        goto L0042f16b;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(0x3c, 1);
L0042f16b:
L0042f16f:
    if ((int)v10 == 0xe) {
        goto L0042f17e;
    }
    if ((int)v10 == 9) {
        goto L0042f17e;
    }
    if ((int)v10 != 8) {
        goto L0042f18e;
    }
L0042f17e:
    if (v7 != 0) {
        goto L0042f18e;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(0x3c, 1);
L0042f18e:
    return 0;
}
