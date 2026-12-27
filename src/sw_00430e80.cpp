// 0x00430e80 OPEN flags=/O2 size=322
// OPEN: DIFFERENT size differs: the object's function "?fn_00430e80@S1@@QAEXXZ" is 208 bytes, declared 322; DISTANCE order=79 size=114 slots=0 regs_local=11 regs_eval=2 bytes=165
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int f14; int f18; int f1c; int f20; int unk24; int unk28; int f2c; void fn_00430e80(void); };
struct S2 { int fn_00425590(int, int, int, int, char, int, int); int fn_00431070(S1 *, int, int, int); int fn_0043f260(S1 *, int, int); };
struct S3 { int unk0[60]; unsigned char ff0; };
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d23dc;
S2 *fn_005272b0(int);

void S1::fn_00430e80(void)
{
    int v0;
    int v1;
    S2 *v4;
    int v5;
    S2 *v6;
    int v8;
    int v10;

    v0 = 0;
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d98;
    if (((char (__stdcall *)(int, int))v1)(0, 0) == 0) {
        if (!((char (__stdcall *)(int, int))v1)(0x3c, 0)) {
            goto L00430ee8;
        }
        this->f14 = 1;
        this->f18 = 1;
        return;
    }
L00430ee8:
    v4 = fn_005272b0(0x18);
    v5 = 0;
    if (!v4) {
        goto L00430faa;
    }
    v6 = fn_005272b0(0x24);
    v0 = 1;
    if (v6) {
        v8 = v6->fn_00431070(this, this->f2c, this->f1c, this->f20);
    } else {
        v8 = 0;
    }
    v5 = 0;
    v6 = fn_005272b0(0x54);
    v0 = 3;
    if (v6) {
        v5 = 0;
        v10 = v4->fn_0043f260(this, v6->fn_00425590(this->f8, this->f1c, this->f20, 1, g_005d23dc->ff0, 1, 1), v8);
    } else {
        v5 = 0;
        v10 = v4->fn_0043f260(this, 0, v8);
        goto L00430fac;
L00430faa:
        v10 = 0;
    }
L00430fac:
    this->f10 = v10;
}
