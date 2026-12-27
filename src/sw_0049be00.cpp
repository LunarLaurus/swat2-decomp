// 0x0049be00 OPEN flags=/O2 size=2207
// OPEN: DIFFERENT size differs: the object's function "?fn_0049be00@S4@@QAEHXZ" is 1824 bytes, declared 2207; DISTANCE order=270 size=383 slots=0 regs_local=67 regs_eval=41 bytes=1465
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S2 { int fn_0051ba60(int, int, int, int, int); };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0[194]; int f308; int unk30c[901]; int f1120; int f1124; int unk1128; int unk112c; int f1130; int f1134; int f1138; int f113c; int f1140; int f1144; int unk1148[79]; S7 *f1284; int unk1288[17]; S8 *f12cc; int unk12d0[11]; S9 *f12fc; int unk1300[11]; S10 *f132c; int unk1330[11]; S11 *f135c; int unk1360[11]; S12 *f138c; int fn_00494de0(S6 *); int fn_0049be00(void); };
struct S5 { int fn_0051b700(int, int, int, int, int); };
struct S6 { int f0; int unk4; };
struct S7 { int unk0[11]; int f2c; };
struct S8 { int unk0[11]; int f2c; };
struct S9 { int unk0[11]; int f2c; };
struct S10 { int unk0[11]; int f2c; };
struct S11 { int unk0[11]; int f2c; };
struct S12 { int unk0[11]; int f2c; };
extern int g_00541e64;
S5 *fn_005272b0(int);
int __stdcall fn_005275d8(int, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S1 *, int, int);

int S4::fn_0049be00(void)
{
    S2 *v0;
    int v3;
    S3 *v4;
    S5 *v5;
    int v6;
    int v8;
    int v10;
    int v11;
    int v12;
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
    int v34;
    int v35;
    int v36;
    int v38;
    int v39;
    int v40;
    int v42;
    int v43;
    int v44;
    int v46;
    int v47;
    int v48;
    int v50;
    int v51;
    int v52;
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
    S6 loc116;
    S1 loc108;
    S1 loc92;
    S1 loc76;
    S1 loc60;
    S1 loc44;
    S1 loc28;

    this->fn_00494de0(&loc116);
    ((int (__stdcall *)(S1 *))this->f1284->f2c)(&loc108);
    OffsetRect(&loc108, 0x7f, 0x4b);
    ((int (__stdcall *)(S1 *))this->f12cc->f2c)(&loc92);
    OffsetRect(&loc92, 0x7f, 0x66);
    ((int (__stdcall *)(S1 *))this->f12fc->f2c)(&loc76);
    OffsetRect(&loc76, 0x7f, 0x80);
    ((int (__stdcall *)(S1 *))this->f132c->f2c)(&loc60);
    OffsetRect(&loc60, 0xab, 0x43);
    ((int (__stdcall *)(S1 *))this->f135c->f2c)(&loc44);
    OffsetRect(&loc44, 0x145, 0x43);
    ((int (__stdcall *)(S1 *))this->f138c->f2c)(&loc28);
    OffsetRect(&loc28, 0x1df, 0x43);
    v0 = (S2 *)((int)this + 0x13d0);
    v0->fn_0051ba60(loc108.f0, loc108.f4, loc108.f8, loc108.fc, 0xf0c5);
    v0->fn_0051ba60(loc92.f0, loc92.f4, loc92.f8, loc92.fc, 0xf0c7);
    v0->fn_0051ba60(loc76.f0, loc76.f4, loc76.f8, loc76.fc, 0xf0c8);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v3 = v5->fn_0051b700(loc108.f0, loc108.f4, loc108.f8, loc108.fc, 0xef5c);
    } else {
        v3 = 0;
    }
    v4 = (S3 *)((int)this + 0x300);
    loc28.f18 = -1;
    fn_005275d8(this->f308, v3);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v6 = v5->fn_0051b700(loc92.f0, loc92.f4, loc92.f8, loc92.fc, 0xef5d);
    } else {
        v6 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v6);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v8 = v5->fn_0051b700(loc76.f0, loc76.f4, loc76.f8, loc76.fc, 0xef5e);
    } else {
        v8 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v8);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v10 = this->f1124;
        v11 = this->f1120;
        v12 = v5->fn_0051b700(v11, v10, v11 + 0x87, v10 + 0x10, 0x85);
    } else {
        v12 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v12);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v14 = v5->fn_0051b700(loc60.f0, loc60.f4, loc60.f8, loc60.fc, 0x88);
    } else {
        v14 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v14);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v16 = this->f1134;
        v17 = this->f1130;
        v18 = v5->fn_0051b700(v17, v16, v17 + 0x73, v16 + 0x10, 0x89);
    } else {
        v18 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v18);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v20 = this->f1134;
        v21 = this->f1130;
        v22 = v5->fn_0051b700(v21, v20 + 0x10, v21 + 0x73, v20 + 0x20, 0x8a);
    } else {
        v22 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v22);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v24 = this->f1134;
        v25 = this->f1130;
        v26 = v5->fn_0051b700(v25, v24 + 0x20, v25 + 0x73, v24 + 0x30, 0x8b);
    } else {
        v26 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v26);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v28 = this->f1134;
        v29 = this->f1130;
        v30 = v5->fn_0051b700(v29, v28 + 0x30, v29 + 0x73, v28 + 0x40, 0x8c);
    } else {
        v30 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v30);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v32 = v5->fn_0051b700(loc44.f0, loc44.f4, loc44.f8, loc44.fc, 0x8d);
    } else {
        v32 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v32);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v34 = this->f1144;
        v35 = this->f1140;
        v36 = v5->fn_0051b700(v35, v34, v35 + 0x78, v34 + 0x10, 0x8e);
    } else {
        v36 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v36);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v38 = this->f1144;
        v39 = this->f1140;
        v40 = v5->fn_0051b700(v39, v38 + 0x10, v39 + 0x78, v38 + 0x20, 0x8f);
    } else {
        v40 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v40);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v42 = this->f1144;
        v43 = this->f1140;
        v44 = v5->fn_0051b700(v43, v42 + 0x20, v43 + 0x78, v42 + 0x30, 0x90);
    } else {
        v44 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v44);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v46 = this->f1144;
        v47 = this->f1140;
        v48 = v5->fn_0051b700(v47, v46 + 0x30, v47 + 0x78, v46 + 0x40, 0x91);
    } else {
        v48 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v48);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v50 = this->f1144;
        v51 = this->f1140;
        v52 = v5->fn_0051b700(v51, v50 + 0x40, v51 + 0x78, v50 + 0x50, 0x92);
    } else {
        v52 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v52);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v54 = v5->fn_0051b700(loc28.f0, loc28.f4, loc28.f8, loc28.fc, 0x93);
    } else {
        v54 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v54);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v56 = this->f113c;
        v57 = this->f1138;
        v58 = v5->fn_0051b700(v57, v56, v57 + 0x70, v56 + 0x10, 0x94);
    } else {
        v58 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v58);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v60 = this->f113c;
        v61 = this->f1138;
        v62 = v5->fn_0051b700(v61, v60 + 0x10, v61 + 0x70, v60 + 0x20, 0x95);
    } else {
        v62 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v62);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v64 = this->f113c;
        v65 = this->f1138;
        v66 = v5->fn_0051b700(v65, v64 + 0x20, v65 + 0x70, v64 + 0x30, 0x96);
    } else {
        v66 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v66);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v68 = this->f113c;
        v69 = this->f1138;
        v70 = v5->fn_0051b700(v69, v68 + 0x30, v69 + 0x70, v68 + 0x40, 0x97);
    } else {
        v70 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v70);
    v5 = fn_005272b0(0x14);
    if (v5) {
        v72 = this->f113c;
        v73 = this->f1138;
        v74 = v5->fn_0051b700(v73, v72 + 0x40, v73 + 0x70, v72 + 0x50, 0x98);
    } else {
        v74 = 0;
    }
    loc28.f18 = -1;
    return fn_005275d8(v4->f8, v74);
}
