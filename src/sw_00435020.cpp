// 0x00435020 OPEN flags=/O2 size=483
// OPEN: DIFFERENT size differs: the object's function "?fn_00435020@S2@@QAEDXZ" is 320 bytes, declared 483; DISTANCE order=166 size=163 slots=0 regs_local=17 regs_eval=1 bytes=249
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00525000(void); };
struct S2 { int unk0; int unk4; S1 *f8; int unkc; S1 *f10; int f14; int f18; int unk1c; S1 *f20; unsigned char f24; char fn_00435020(void); S1 *fn_00435210(void); };
struct S3 { int fn_00426900(S1 *, S1 *, int); int fn_00434410(S2 *, S1 *); S1 *fn_0043f260(S2 *, int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
int fn_00519780(void);
S3 *fn_005272b0(int);

char S2::fn_00435020(void)
{
    int v0;
    S1 *v1;
    S1 *v3;
    int v4;
    unsigned char v5;
    S1 *v7;
    S3 *v9;
    int v10;
    S3 *v11;
    int v13;
    S1 *v15;

    v0 = 0;
    v1 = this->f20;
    if (v1 != this->f8) {
        if (v1 != 0) {
            goto L0043509e;
        }
        v3 = this->fn_00435210();
        this->f20 = v3;
        if (v3 != 0) {
            goto L0043509e;
        }
        this->f18 = 1;
        this->f14 = 1;
        return (char)(int)v3;
    }
    this->f14 = 1;
    this->f18 = 1;
    return (char)(int)v1;
L0043509e:
    v4 = g_00541d94;
    ((int (*)(void))v4)();
    if (!this->f8->fn_00525000()) {
        if (!((int (*)(void))v4)()) {
            goto L0043513b;
        }
        if (this->f24 != 0) {
            goto L0043513b;
        }
        v7 = ((S1 * (__stdcall *)(int, int))g_00541d98)(0x46, 0);
        if (!(char)(int)v7) {
            ((int (__stdcall *)(int, int))g_00541d9c)(0x46, 1);
            this->f24 = 1;
L0043513b:
            ((int (*)(void))v4)();
            ((int (__stdcall *)(int, int))g_00541d9c)(0x19, 1);
            v9 = fn_005272b0(0x18);
            v10 = 0;
            if (!v9) {
                v15 = 0;
L004351ed:
                this->f10 = v15;
                return (char)(int)v15;
            }
            v11 = fn_005272b0(0x1c);
            v0 = 1;
            v10 = 1;
            if (!v11) {
                v13 = 0;
L00435195:
                v10 = 0;
                v11 = fn_005272b0(0x3c);
                v0 = 3;
                if (!v11) {
                    v10 = 0;
                    v15 = v9->fn_0043f260(this, 0, v13);
                    goto L004351ed;
                }
                v10 = 0;
                v15 = v9->fn_0043f260(this, v11->fn_00426900(this->f8, this->f20, 0x20), v13);
                goto L004351ed;
            }
            v13 = v11->fn_00434410(this, this->f20);
            goto L00435195;
        }
        this->f14 = 1;
        this->f18 = 1;
        return (char)(int)v7;
    }
    v5 = ((char (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (v5 != 1) {
    } else {
        v5 = (char)fn_00519780();
    }
    this->f18 = 1;
    this->f14 = 1;
    return v5;
}
