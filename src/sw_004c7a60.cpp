// 0x004c7a60 OPEN flags=/O2 size=232
// OPEN: DIFFERENT size differs: the object's function "?fn_004c7a60@S1@@QAEHXZ" is 224 bytes, declared 232; DISTANCE order=20 size=8 slots=0 regs_local=8 regs_eval=0 bytes=164
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_004c7a60(void); int fn_0050d180(void); int fn_0050ea30(int, int, int, int); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
extern int g_00541b4c;
extern int g_00541d9c;
extern S2 *g_005d2fa0;

int S1::fn_004c7a60(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;

    v0 = this->fn_0050d180();
    v1 = g_005d2fa0;
    if (!v1->f1b8) {
        goto L004c7a8a;
    }
    v2 = ((int (*)(void))g_00541b4c)();
    v1 = g_005d2fa0;
    goto L004c7a8f;
L004c7a8a:
    v2 = 1;
L004c7a8f:
    if (!v0) {
        goto L004c7b42;
    }
    if (!v2) {
        goto L004c7b42;
    }
    if (v1->f474 == 1) {
        goto L004c7b42;
    }
    v1->fn_00507390(0xa);
    v4 = this->fn_0050ea30(1, 0x24, 0x27, 0);
    if (v4 == 0) {
        v5 = this->fn_0050ea30(1, 0x24, 0x28, v4);
        if (v5 != 0) {
            goto L004c7b32;
        }
        v6 = this->fn_0050ea30(1, 0x24, 0x29, v5);
        if (v6 != 0) {
            goto L004c7b32;
        }
        v7 = this->fn_0050ea30(1, 0x24, 0x2a, v6);
        if (v7 != 0) {
            goto L004c7b32;
        }
        v8 = this->fn_0050ea30(1, 0x24, 0x2b, v7);
        if (v8 != 0) {
            goto L004c7b32;
        }
        v9 = this->fn_0050ea30(7, 0x24, -1, v8);
        if (v9 != 0) {
            goto L004c7b32;
        }
        ((int (__stdcall *)(int, int))g_00541d9c)(v9, v9);
        return v0;
    }
L004c7b32:
    ((int (__stdcall *)(int, int))g_00541d9c)(0, 1);
L004c7b42:
    return v0;
}
