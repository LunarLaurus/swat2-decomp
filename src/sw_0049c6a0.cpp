// 0x0049c6a0 OPEN flags=/O2 size=1397
// OPEN: DIFFERENT size differs: the object's function "?fn_0049c6a0@S4@@QAEHXZ" is 1216 bytes, declared 1397; DISTANCE order=209 size=181 slots=0 regs_local=39 regs_eval=35 bytes=1003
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
struct S1 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S2 { int fn_0051ba60(int, int, int, int, int); };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0[194]; int f308; int unk30c[901]; int f1120; int f1124; int unk1128; int unk112c; int f1130; int f1134; int f1138; int f113c; int unk1140[81]; S7 *f1284; int unk1288[17]; S8 *f12cc; int unk12d0[11]; S9 *f12fc; int unk1300[11]; S10 *f132c; int unk1330[23]; S11 *f138c; int fn_00494de0(S6 *); int fn_0049c6a0(void); };
struct S5 { int fn_0051b700(int, int, int, int, int); };
struct S6 { int f0; int unk4; };
struct S7 { int unk0[11]; int f2c; };
struct S8 { int unk0[11]; int f2c; };
struct S9 { int unk0[11]; int f2c; };
struct S10 { int unk0[11]; int f2c; };
struct S11 { int unk0[11]; int f2c; };
extern int g_00541e64;
S5 *fn_005272b0(int);
int __stdcall fn_005275d8(int, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S1 *, int, int);

int S4::fn_0049c6a0(void)
{
    S2 *v0;
    int v3;
    S3 *v4;
    int v6;
    int v8;
    int v10;
    int v11;
    int v12;
    S5 *v13;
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
    int v30;
    int v31;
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
    S6 loc100;
    S1 loc92;
    S1 loc76;
    S1 loc60;
    S1 loc44;
    S1 loc28;

    this->fn_00494de0(&loc100);
    ((int (__stdcall *)(S1 *))this->f1284->f2c)(&loc92);
    OffsetRect(&loc92, 0x7f, 0x4b);
    ((int (__stdcall *)(S1 *))this->f12cc->f2c)(&loc76);
    OffsetRect(&loc76, 0x7f, 0x66);
    ((int (__stdcall *)(S1 *))this->f12fc->f2c)(&loc60);
    OffsetRect(&loc60, 0x7f, 0x80);
    ((int (__stdcall *)(S1 *))this->f132c->f2c)(&loc44);
    OffsetRect(&loc44, 0xdb, 0x4b);
    ((int (__stdcall *)(S1 *))this->f138c->f2c)(&loc28);
    OffsetRect(&loc28, 0x1ac, 0x4b);
    v0 = (S2 *)((int)this + 0x13d0);
    v0->fn_0051ba60(loc92.f0, loc92.f4, loc92.f8, loc92.fc, 0xf0c6);
    v0->fn_0051ba60(loc76.f0, loc76.f4, loc76.f8, loc76.fc, 0xf0c7);
    v0->fn_0051ba60(loc60.f0, loc60.f4, loc60.f8, loc60.fc, 0xf0c8);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v3 = v13->fn_0051b700(loc92.f0, loc92.f4, loc92.f8, loc92.fc, 0xef62);
    } else {
        v3 = 0;
    }
    v4 = (S3 *)((int)this + 0x300);
    loc28.f18 = -1;
    fn_005275d8(this->f308, v3);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v6 = v13->fn_0051b700(loc76.f0, loc76.f4, loc76.f8, loc76.fc, 0xf11d);
    } else {
        v6 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v6);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v8 = v13->fn_0051b700(loc60.f0, loc60.f4, loc60.f8, loc60.fc, 0xf11e);
    } else {
        v8 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v8);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v10 = this->f1124;
        v11 = this->f1120;
        v12 = v13->fn_0051b700(v11, v10, v11 + 0x87, v10 + 0x10, 0x11b);
    } else {
        v12 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v12);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v14 = v13->fn_0051b700(loc44.f0, loc44.f4, loc44.f8, loc44.fc, 0x111);
    } else {
        v14 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v14);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v16 = this->f1134;
        v17 = this->f1130;
        v18 = v13->fn_0051b700(v17, v16 + 0x10, v17 + 0x73, v16 + 0x20, 0x10e);
    } else {
        v18 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v18);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v20 = this->f1134;
        v21 = this->f1130;
        v22 = v13->fn_0051b700(v21, v20 + 0x20, v21 + 0x73, v20 + 0x30, 0x10d);
    } else {
        v22 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v22);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v24 = this->f1134;
        v25 = this->f1130;
        v26 = v13->fn_0051b700(v25, v24 + 0x30, v25 + 0x73, v24 + 0x50, 0x10c);
    } else {
        v26 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v26);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v28 = v13->fn_0051b700(loc28.f0, loc28.f4, loc28.f8, loc28.fc, 0x112);
    } else {
        v28 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v28);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v30 = this->f113c;
        v31 = this->f1138;
        v32 = v13->fn_0051b700(v31, v30 + 0x10, v31 + 0x70, v30 + 0x20, 0x10b);
    } else {
        v32 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v32);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v34 = this->f113c;
        v35 = this->f1138;
        v36 = v13->fn_0051b700(v35, v34 + 0x20, v35 + 0x70, v34 + 0x30, 0xef3d);
    } else {
        v36 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v36);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v38 = this->f113c;
        v39 = this->f1138;
        v40 = v13->fn_0051b700(v39, v38 + 0x30, v39 + 0x70, v38 + 0x40, 0xef3c);
    } else {
        v40 = 0;
    }
    loc28.f18 = -1;
    fn_005275d8(v4->f8, v40);
    v13 = fn_005272b0(0x14);
    if (v13) {
        v42 = this->f113c;
        v43 = this->f1138;
        v44 = v13->fn_0051b700(v43, v42 + 0x40, v43 + 0x70, v42 + 0x50, 0xef3b);
    } else {
        v44 = 0;
    }
    loc28.f18 = -1;
    return fn_005275d8(v4->f8, v44);
}
