// 0x004918b0 OPEN flags=/O2 size=507
// OPEN: DIFFERENT size differs: the object's function "?fn_004918b0@S4@@QAEHXZ" is 432 bytes, declared 507; DISTANCE order=106 size=75 slots=0 regs_local=8 regs_eval=3 bytes=357
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { S5 *f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; S5 *f8; int unkc; int f10; int f14; int f18; int fn_004918b0(void); };
struct S5 { int fn_00425590(S5 *, int, int, int, int, int, int); int fn_0043f260(S4 *, int, int); int fn_00442950(void); int fn_004916f0(S4 *, int, int); int fn_00523f70(int, int, int, int, int); int fn_00525000(void); };
struct S6 { int f0; S5 *f4; S5 *f8; };
struct S7 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541d18;
int __stdcall fn_00491ab0(int, int, int, int, int);
int fn_00516760(int, int, S3 *, S6 *, S7 *, int);
S5 *fn_005272b0(int);

int S4::fn_004918b0(void)
{
    S1 *v0;
    int v1;
    int v2;
    S3 *v3;
    S5 *v4;
    int v5;
    S5 *v6;
    S5 *v7;
    int v8;
    S5 *v9;
    int v10;
    int v11;
    S5 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    S6 loc40;
    S2 loc28;
    S7 loc20;

    loc40.f0 = 0;
    v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc28);
    v1 = v0->f4;
    v2 = v0->f0;
    loc40.f8 = this->f8;
    v3 = (S3 *)((int)this + 0x1c);
    loc40.f0 = 0xa;
    if (!fn_00516760(v2, v1, v3, &loc40, &loc20, 2)) {
        goto L00491a72;
    }
    if (loc20.f0 == v2) {
        if (loc20.f4 != v1) {
            goto L00491981;
        }
        v4 = fn_005272b0(0x20);
        loc40.f8 = v4;
        if (v4) {
            v5 = v4->fn_004916f0(this, v3->f0, v3->f4);
            this->f10 = v5;
            return v5;
        }
        this->f10 = 0;
        return 0;
    }
L00491981:
    v6 = fn_005272b0(0x18);
    loc40.f4 = v6;
    loc20.f10 = 1;
    if (v6) {
        v7 = fn_005272b0(0x20);
        loc28.f0 = v7;
        loc40.f0 = 1;
        if (v7) {
            v8 = v7->fn_004916f0(this, v3->f0, v3->f4);
        } else {
            v8 = 0;
        }
        loc20.f10 = 1;
        v9 = fn_005272b0(0x54);
        loc28.f0 = v9;
        loc40.f0 = 3;
        // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
        *(char *)((char *)&loc20 + 16) = 3;
        if (v9) {
            v10 = v9->fn_00425590(this->f8, loc20.f0, loc20.f4, 1, 1, 1, 0);
        } else {
            v10 = 0;
        }
        loc20.f10 = 1;
        v11 = loc40.f4->fn_0043f260(this, v10, v8);
    } else {
        v11 = 0;
    }
    v12 = loc40.f8;
    this->f10 = v11;
    v13 = v12->fn_00525000();
    if (!v13) {
    } else {
        v14 = v3->f4;
        v15 = v3->f0;
        v16 = loc20.f4;
        v17 = loc20.f0;
        return fn_00491ab0(v12->fn_00525000(), v17, v16, v15, v14);
L00491a72:
        this->f14 = 1;
        this->f18 = 1;
        v13 = this->f8->fn_00523f70(v3->f0, v3->f4, 1, this->f8->fn_00442950(), 2);
    }
    return v13;
}
