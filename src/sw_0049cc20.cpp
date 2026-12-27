// 0x0049cc20 OPEN flags=/O2 size=1567
// OPEN: DIFFERENT size differs: the object's function "?fn_0049cc20@S2@@QAEHXZ" is 1472 bytes, declared 1567; DISTANCE order=160 size=95 slots=0 regs_local=116 regs_eval=1 bytes=1172
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[199]; int f31c; int unk320[914]; int f1168; int f116c; int f1170; int f1174; int f1178; int f117c; int f1180; int f1184; int fn_00494de0(S4 *); int fn_0049cc20(void); };
struct S3 { int fn_0051b700(int, int, int, int, int); };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; };
S3 *fn_005272b0(int);
int __stdcall fn_005275d8(int, int);

int S2::fn_0049cc20(void)
{
    int v0;
    int v3;
    int v4;
    int v5;
    S1 *v6;
    int v8;
    int v9;
    int v10;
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
    S3 *v43;
    int v44;
    int v45;
    int v46;
    int v48;
    int v49;
    int v50;
    int v52;
    int v53;
    int v54;
    int v56;
    int v57;
    int v58;
    int v60;
    int v61;
    int v62;
    int v64;
    int v65;
    int v66;
    int v68;
    int v69;
    int v70;
    int v72;
    int v73;
    int v74;
    S4 loc20;

    v0 = this->f31c;
    if (v0 != 0) {
    } else {
        this->fn_00494de0(&loc20);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0;
        if (v43) {
            v3 = this->f116c;
            v4 = this->f1168;
            v5 = v43->fn_0051b700(v4, v3, v4 + 0x73, v3 + 0x10, 0x85);
        } else {
            v5 = 0;
        }
        v6 = (S1 *)((int)this + 0x314);
        loc20.f10 = -1;
        fn_005275d8(this->f31c, v5);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 1;
        if (v43) {
            v8 = this->f1174;
            v9 = this->f1170;
            v10 = v43->fn_0051b700(v9, v8, v9 + 0x69, v8 + 0x10, 0x88);
        } else {
            v10 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v10);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 2;
        if (v43) {
            v12 = this->f1174;
            v13 = this->f1170;
            v14 = v43->fn_0051b700(v13, v12 + 0x10, v13 + 0x73, v12 + 0x20, 0x89);
        } else {
            v14 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v14);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 3;
        if (v43) {
            v16 = this->f1174;
            v17 = this->f1170;
            v18 = v43->fn_0051b700(v17, v16 + 0x20, v17 + 0x73, v16 + 0x30, 0x8a);
        } else {
            v18 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v18);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 4;
        if (v43) {
            v20 = this->f1174;
            v21 = this->f1170;
            v22 = v43->fn_0051b700(v21, v20 + 0x30, v21 + 0x73, v20 + 0x40, 0x8b);
        } else {
            v22 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v22);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 5;
        if (v43) {
            v24 = this->f1174;
            v25 = this->f1170;
            v26 = v43->fn_0051b700(v25, v24 + 0x30, v25 + 0x73, v24 + 0x50, 0x8c);
        } else {
            v26 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v26);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 6;
        if (v43) {
            v28 = this->f1184;
            v29 = this->f1180;
            v30 = v43->fn_0051b700(v29, v28, v29 + 0x78, v28 + 0x10, 0x8d);
        } else {
            v30 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v30);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 7;
        if (v43) {
            v32 = this->f1184;
            v33 = this->f1180;
            v34 = v43->fn_0051b700(v33, v32 + 0x10, v33 + 0x78, v32 + 0x20, 0x8e);
        } else {
            v34 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v34);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 8;
        if (v43) {
            v36 = this->f1184;
            v37 = this->f1180;
            v38 = v43->fn_0051b700(v37, v36 + 0x20, v37 + 0x78, v36 + 0x30, 0x8f);
        } else {
            v38 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v38);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 9;
        if (v43) {
            v40 = this->f1184;
            v41 = this->f1180;
            v42 = v43->fn_0051b700(v41, v40 + 0x30, v41 + 0x78, v40 + 0x40, 0x90);
        } else {
            v42 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v42);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0xa;
        if (v43) {
            v44 = this->f1184;
            v45 = this->f1180;
            v46 = v43->fn_0051b700(v45, v44 + 0x40, v45 + 0x78, v44 + 0x50, 0x91);
        } else {
            v46 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v46);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0xb;
        if (v43) {
            v48 = this->f1184;
            v49 = this->f1180;
            v50 = v43->fn_0051b700(v49, v48 + 0x50, v49 + 0x78, v48 + 0x60, 0x92);
        } else {
            v50 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v50);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0xc;
        if (v43) {
            v52 = this->f117c;
            v53 = this->f1178;
            v54 = v43->fn_0051b700(v53, v52, v53 + 0x70, v52 + 0x10, 0x93);
        } else {
            v54 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v54);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0xd;
        if (v43) {
            v56 = this->f117c;
            v57 = this->f1178;
            v58 = v43->fn_0051b700(v57, v56 + 0x10, v57 + 0x70, v56 + 0x20, 0x94);
        } else {
            v58 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v58);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0xe;
        if (v43) {
            v60 = this->f117c;
            v61 = this->f1178;
            v62 = v43->fn_0051b700(v61, v60 + 0x20, v61 + 0x70, v60 + 0x30, 0x95);
        } else {
            v62 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v62);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0xf;
        if (v43) {
            v64 = this->f117c;
            v65 = this->f1178;
            v66 = v43->fn_0051b700(v65, v64 + 0x30, v65 + 0x70, v64 + 0x40, 0x96);
        } else {
            v66 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v66);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0x10;
        if (v43) {
            v68 = this->f117c;
            v69 = this->f1178;
            v70 = v43->fn_0051b700(v69, v68 + 0x40, v69 + 0x70, v68 + 0x50, 0x97);
        } else {
            v70 = 0;
        }
        loc20.f10 = -1;
        fn_005275d8(v6->f8, v70);
        v43 = fn_005272b0(0x14);
        loc20.f10 = 0x11;
        if (v43) {
            v72 = this->f117c;
            v73 = this->f1178;
            v74 = v43->fn_0051b700(v73, v72 + 0x50, v73 + 0x70, v72 + 0x60, 0x98);
        } else {
            v74 = 0;
        }
        loc20.f10 = -1;
        v0 = fn_005275d8(v6->f8, v74);
    }
    return v0;
}
