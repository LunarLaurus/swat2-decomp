// 0x00412750 OPEN flags=/O2 size=445
// OPEN: DIFFERENT size differs: the object's function "?fn_00412750@S5@@QAEXXZ" is 400 bytes, declared 445; DISTANCE order=128 size=45 slots=0 regs_local=4 regs_eval=8 bytes=303
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { char fn_00448ef0(int); };
struct S2 { int f0; int f4; };
struct S3 { S4 *f0; int unk4; int f8; int unkc; S4 *f10; };
struct S4 { S4 *fn_00412910(S5 *); int fn_00425590(int, int, int, S4 *, char, S4 *, S4 *); S4 *fn_0043f260(S5 *, int, S4 *); };
struct S5 { int unk0; int unk4; int f8; int unkc; S4 *f10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; int f2c; void fn_00412750(void); };
struct S6 { int unk0[34]; int f88; int unk8c[25]; unsigned char ff0; int fn_0044b7f0(S4 *, int, int); };
struct S7 { int unk0[114]; int f1c8; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d23dc;
extern S7 *g_005d2fa0;
S4 *fn_005272b0(int);

void S5::fn_00412750(void)
{
    S4 *v1;
    int v2;
    int v3;
    S2 *v4;
    S4 *v5;
    S4 *v6;
    S4 *v8;
    S4 *v9;
    S4 *v10;
    S4 *v11;
    S3 loc20;

    v5 = 0;
    if (!g_005d2fa0->f1c8) {
        if (!((S1 *)((int *)g_005d23dc)[g_005d23dc->f88 + 42])->fn_00448ef0(0xd7)) {
            goto L004127e6;
        }
        v1 = (S4 *)2;
        v2 = 0xd7;
        v3 = 0x11;
L004127db:
        g_005d23dc->fn_0044b7f0(v1, v2, v3);
L004127e6:
        v4 = ((S2 * (__stdcall *)(S3 *))g_00541d18)(&loc20);
        this->f28 = v4->f0;
        this->f2c = v4->f4;
        ((int (*)(void))g_00541d94)();
        if (!((char (__stdcall *)(int, S4 *))g_00541d98)(0x18, 0)) {
            v6 = fn_005272b0(0x18);
            loc20.f10 = (S4 *)1;
            if (!v6) {
                goto L004128f5;
            }
            v8 = fn_005272b0(0x1c);
            loc20.f0 = v8;
            v5 = (S4 *)1;
            if (!v8) {
                v9 = 0;
            } else {
                v9 = v8->fn_00412910(this);
            }
            loc20.f10 = (S4 *)1;
            v10 = fn_005272b0(0x54);
            loc20.f0 = v10;
            v5 = (S4 *)3;
            // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
            *(char *)((char *)&loc20 + 16) = 3;
            if (!v10) {
                loc20.f10 = (S4 *)1;
                v11 = v6->fn_0043f260(this, 0, v9);
            } else {
                loc20.f10 = (S4 *)1;
                v11 = v6->fn_0043f260(this, v10->fn_00425590(this->f8, this->f20, this->f24, (S4 *)1, g_005d23dc->ff0, (S4 *)1, (S4 *)1), v9);
            }
        } else {
            this->f20 = this->f28;
            this->f24 = this->f2c;
            v5 = fn_005272b0(0x1c);
            loc20.f10 = 0;
            if (!v5) {
                goto L004128f5;
            }
            v11 = v5->fn_00412910(this);
        }
    } else {
        if (!((S1 *)((int *)g_005d23dc)[g_005d23dc->f88 + 42])->fn_00448ef0(0xa3)) {
            goto L004127e6;
        }
        v1 = (S4 *)1;
        v2 = 0xa3;
        v3 = 0x11;
        goto L004127db;
L004128f5:
        v11 = 0;
    }
    this->f10 = v11;
}
