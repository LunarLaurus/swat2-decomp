// 0x0049d240 OPEN flags=/O2 size=906
// OPEN: DIFFERENT size differs: the object's function "?fn_0049d240@S2@@QAEHXZ" is 848 bytes, declared 906; DISTANCE order=109 size=58 slots=0 regs_local=68 regs_eval=1 bytes=703
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[199]; int f31c; int unk320[914]; int f1168; int f116c; int f1170; int f1174; int f1178; int f117c; int fn_00494de0(S4 *); int fn_0049d240(void); };
struct S3 { int fn_0051b700(int, int, int, int, int); };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; };
S3 *fn_005272b0(int);
int __stdcall fn_005275d8(int, int);

int S2::fn_0049d240(void)
{
    int v3;
    int v4;
    int v5;
    S1 *v6;
    int v8;
    int v9;
    int v10;
    S3 *v11;
    int v12;
    int v13;
    int v14;
    int v16;
    int v17;
    int v18;
    int v20;
    int v21;
    int v22;
    int v24;
    int v25;
    int v26;
    int v28;
    int v29;
    int v30;
    int v32;
    int v33;
    int v34;
    int v36;
    int v37;
    int v38;
    int v40;
    int v41;
    int v42;
    int v43;
    S4 loc20;

    v43 = this->f31c;
    if (v43 != 0) {
    } else {
        this->fn_00494de0(&loc20);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 0;
        if (v11) {
            v3 = this->f116c;
            v4 = this->f1168;
            v5 = v11->fn_0051b700(v4, v3, v4 + 0x73, v3 + 0x10, 0x11b);
        } else {
            v5 = 0;
        }
        v6 = (S1 *)((int)this + 0x314);
        loc20.f10 = -1;
        fn_005275d8(this->f31c, v5);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 1;
        if (v11) {
            v8 = this->f1174;
            v9 = this->f1170;
            v10 = v11->fn_0051b700(v9, v8, v9 + 0x69, v8 + 0x10, 0x111);
        } else {
            v10 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v10);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 2;
        if (v11) {
            v12 = this->f1174;
            v13 = this->f1170;
            v14 = v11->fn_0051b700(v13, v12 + 0x10, v13 + 0x73, v12 + 0x20, 0x10e);
        } else {
            v14 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v14);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 3;
        if (v11) {
            v16 = this->f1174;
            v17 = this->f1170;
            v18 = v11->fn_0051b700(v17, v16 + 0x20, v17 + 0x73, v16 + 0x30, 0x10d);
        } else {
            v18 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v18);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 4;
        if (v11) {
            v20 = this->f1174;
            v21 = this->f1170;
            v22 = v11->fn_0051b700(v21, v20 + 0x30, v21 + 0x73, v20 + 0x50, 0x10c);
        } else {
            v22 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v22);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 5;
        if (v11) {
            v24 = this->f117c;
            v25 = this->f1178;
            v26 = v11->fn_0051b700(v25, v24, v25 + 0x70, v24 + 0x10, 0x112);
        } else {
            v26 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v26);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 6;
        if (v11) {
            v28 = this->f117c;
            v29 = this->f1178;
            v30 = v11->fn_0051b700(v29, v28 + 0x10, v29 + 0x70, v28 + 0x20, 0x10b);
        } else {
            v30 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v30);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 7;
        if (v11) {
            v32 = this->f117c;
            v33 = this->f1178;
            v34 = v11->fn_0051b700(v33, v32 + 0x20, v33 + 0x70, v32 + 0x30, 0xef3d);
        } else {
            v34 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v34);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 8;
        if (v11) {
            v36 = this->f117c;
            v37 = this->f1178;
            v38 = v11->fn_0051b700(v37, v36 + 0x30, v37 + 0x70, v36 + 0x40, 0xef3c);
        } else {
            v38 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v38);
        v11 = fn_005272b0(0x14);
        loc20.f10 = 9;
        if (v11) {
            v40 = this->f117c;
            v41 = this->f1178;
            v42 = v11->fn_0051b700(v41, v40 + 0x40, v41 + 0x70, v40 + 0x50, 0xef3b);
        } else {
            v42 = 0;
        }
        loc20.f10 = -1;
        v43 = fn_005275d8(v6->f8, v42);
    }
    return v43;
}
