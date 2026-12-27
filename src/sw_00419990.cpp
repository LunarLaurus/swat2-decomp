// 0x00419990 OPEN flags=/O2 size=404
// OPEN: DIFFERENT size differs: the object's function "?fn_00419990@S4@@QAEHXZ" is 320 bytes, declared 404; DISTANCE order=98 size=84 slots=0 regs_local=7 regs_eval=0 bytes=234
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; S5 *fn_00407530(int, S1 *, S1 *, S1 *, S1 *, S1 *, S1 *, int); int fn_00419bf0(int, int, int); int fn_0043f020(void); int fn_0043f260(S4 *, int, S1 *); };
struct S2 { int f0; int f4; };
struct S3 { S1 *f0; int unk4; int f8; int unkc; S1 *f10; };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; S5 *f30; int fn_00419990(void); };
struct S5 { int fn_00407b70(int); int fn_00407c40(int); int fn_00407d30(int, int); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005430a8;
extern int g_005740fc;
extern int g_00574110;
S1 *fn_005272b0(int);

int S4::fn_00419990(void)
{
    S1 *v2;
    S5 *v3;
    S2 *v4;
    S1 *v6;
    S1 *v7;
    S1 *v9;
    int v10;
    int v11;
    S3 loc20;

    v2 = 0;
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, S1 *))g_00541d98)(0x2a, 0)) {
        v2 = fn_005272b0(0x80);
        loc20.f10 = 0;
        if (!v2) {
            goto L00419a28;
        }
        v3 = v2->fn_00407530((int)&g_00574110, 0, 0, 0, 0, 0, 0, 1);
    } else {
        v2 = fn_005272b0(0x80);
        if (v2) {
            v3 = v2->fn_00407530((int)&g_005740fc, 0, 0, 0, 0, 0, 0, 1);
        } else {
L00419a28:
            v3 = 0;
        }
    }
    this->f30 = v3;
    v4 = ((S2 * (__stdcall *)(S3 *))g_00541d18)(&loc20);
    this->f30->fn_00407d30(v4->f0, v4->f4);
    this->f30->fn_00407c40(1);
    this->f30->fn_00407b70(1);
    v6 = fn_005272b0(0x18);
    if (!v6) {
        goto L00419b0d;
    }
    v7 = fn_005272b0(0x14);
    loc20.f0 = v7;
    v2 = (S1 *)1;
    if (v7) {
        v7->fn_0043f020();
        v7->f0 = (int)&g_005430a8;
    } else {
        v7 = 0;
    }
    v9 = fn_005272b0(0x100);
    loc20.f0 = v9;
    v2 = (S1 *)3;
    if (!v9) {
        goto L00419af7;
    }
    v10 = v9->fn_00419bf0(this->f8, this->f20, (int)this + 0x24);
    goto L00419af9;
L00419af7:
    v10 = 0;
L00419af9:
    v11 = v6->fn_0043f260(this, v10, v7);
    goto L00419b0f;
L00419b0d:
    v11 = 0;
L00419b0f:
    this->f10 = v11;
    return v11;
}
