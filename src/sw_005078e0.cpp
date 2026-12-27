// 0x005078e0 OPEN flags=/O2 size=1144
// OPEN: DIFFERENT size differs: the object's function "?fn_005078e0@S2@@QAEPAU1@PAUS3@@@Z" is 1152 bytes, declared 1144 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=103 size=8 slots=0 regs_local=1 regs_eval=0 bytes=703
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0[154]; int f268; int f26c; int f270; int f274; int f278; int f27c; int f280; int f284; int f288; int f28c; int f290; int f294; int unk298; int f29c; int f2a0; int f2a4; int f2a8; int f2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int f2c4; S2 *fn_005078e0(S3 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; S1 *f24; int f28; int fn_004b7320(int); int fn_004b7350(int); };
int __stdcall fn_00527854(int);

S2 *S2::fn_005078e0(S3 *p1)
{
    S1 *v0;
    int v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S1 *v5;
    int v6;
    S1 *v7;
    S1 *v8;
    int v9;
    S1 *v10;
    S1 *v11;
    int v12;
    S1 *v13;
    S1 *v14;
    int v15;
    S1 *v16;
    S1 *v17;
    int v18;
    S1 *v19;
    S1 *v20;
    int v21;
    S1 *v22;
    S1 *v23;
    int v24;
    S1 *v25;
    S1 *v26;
    int v27;
    S1 *v28;
    S1 *v29;
    int v30;
    S1 *v31;
    S1 *v32;
    int v33;
    S1 *v34;
    S1 *v35;
    int v36;
    S1 *v37;
    S1 *v38;
    int v39;
    S1 *v40;
    S1 *v41;
    int v42;
    S1 *v43;
    S1 *v44;
    int v45;
    S1 *v46;
    S1 *v47;
    int v48;
    S1 *v49;

    if (~p1->f14 & 1) {
        p1->fn_004b7320(this->f268);
        p1->fn_004b7320(this->f26c);
        p1->fn_004b7320(this->f270);
        p1->fn_004b7320(this->f274);
        p1->fn_004b7320(this->f278);
        p1->fn_004b7320(this->f27c);
        p1->fn_004b7320(this->f280);
        p1->fn_004b7320(this->f284);
        p1->fn_004b7320(this->f288);
        p1->fn_004b7320(this->f28c);
        p1->fn_004b7320(this->f290);
        p1->fn_004b7320(this->f294);
        p1->fn_004b7320(this->f29c);
        p1->fn_004b7320(this->f2a0);
        p1->fn_004b7320(this->f2a4);
        p1->fn_004b7320(this->f2a8);
        p1->fn_004b7320(this->f2ac);
        p1->fn_004b7320(this->f2b0);
        p1->fn_004b7320(this->f2b4);
        p1->fn_004b7320(this->f2b8);
        p1->fn_004b7320(this->f2bc);
        p1->fn_004b7320(this->f2c0);
        p1->fn_004b7320(this->f2c4);
        return this;
    }
    p1->fn_004b7350((int)this + 0x268);
    p1->fn_004b7350((int)this + 0x26c);
    p1->fn_004b7350((int)this + 0x270);
    p1->fn_004b7350((int)this + 0x274);
    p1->fn_004b7350((int)this + 0x278);
    p1->fn_004b7350((int)this + 0x27c);
    v0 = p1->f24;
    v1 = p1->f28;
    if ((unsigned int)((int)v0 + 4) > (unsigned int)v1) {
        fn_00527854((int)v0 - v1 + 4);
    }
    this->f280 = p1->f24->f0;
    v2 = p1->f24;
    v3 = p1->f28;
    v4 = (S1 *)((int)v2 + 4);
    p1->f24 = v4;
    if ((unsigned int)((int)v4 + 4) > (unsigned int)v3) {
        fn_00527854((int)v4 - v3 + 4);
    }
    this->f284 = p1->f24->f0;
    v5 = p1->f24;
    v6 = p1->f28;
    v7 = (S1 *)((int)v5 + 4);
    p1->f24 = v7;
    if ((unsigned int)((int)v7 + 4) > (unsigned int)v6) {
        fn_00527854((int)v7 - v6 + 4);
    }
    this->f288 = p1->f24->f0;
    v8 = p1->f24;
    v9 = p1->f28;
    v10 = (S1 *)((int)v8 + 4);
    p1->f24 = v10;
    if ((unsigned int)((int)v10 + 4) > (unsigned int)v9) {
        fn_00527854((int)v10 - v9 + 4);
    }
    this->f28c = p1->f24->f0;
    v11 = p1->f24;
    v12 = p1->f28;
    v13 = (S1 *)((int)v11 + 4);
    p1->f24 = v13;
    if ((unsigned int)((int)v13 + 4) > (unsigned int)v12) {
        fn_00527854((int)v13 - v12 + 4);
    }
    this->f290 = p1->f24->f0;
    v14 = p1->f24;
    v15 = p1->f28;
    v16 = (S1 *)((int)v14 + 4);
    p1->f24 = v16;
    if ((unsigned int)((int)v16 + 4) > (unsigned int)v15) {
        fn_00527854((int)v16 - v15 + 4);
    }
    this->f294 = p1->f24->f0;
    v17 = p1->f24;
    v18 = p1->f28;
    v19 = (S1 *)((int)v17 + 4);
    p1->f24 = v19;
    if ((unsigned int)((int)v19 + 4) > (unsigned int)v18) {
        fn_00527854((int)v19 - v18 + 4);
    }
    this->f29c = p1->f24->f0;
    v20 = p1->f24;
    v21 = p1->f28;
    v22 = (S1 *)((int)v20 + 4);
    p1->f24 = v22;
    if ((unsigned int)((int)v22 + 4) > (unsigned int)v21) {
        fn_00527854((int)v22 - v21 + 4);
    }
    this->f2a0 = p1->f24->f0;
    v23 = p1->f24;
    v24 = p1->f28;
    v25 = (S1 *)((int)v23 + 4);
    p1->f24 = v25;
    if ((unsigned int)((int)v25 + 4) > (unsigned int)v24) {
        fn_00527854((int)v25 - v24 + 4);
    }
    this->f2a4 = p1->f24->f0;
    v26 = p1->f24;
    v27 = p1->f28;
    v28 = (S1 *)((int)v26 + 4);
    p1->f24 = v28;
    if ((unsigned int)((int)v28 + 4) > (unsigned int)v27) {
        fn_00527854((int)v28 - v27 + 4);
    }
    this->f2a8 = p1->f24->f0;
    v29 = p1->f24;
    v30 = p1->f28;
    v31 = (S1 *)((int)v29 + 4);
    p1->f24 = v31;
    if ((unsigned int)((int)v31 + 4) > (unsigned int)v30) {
        fn_00527854((int)v31 - v30 + 4);
    }
    this->f2ac = p1->f24->f0;
    v32 = p1->f24;
    v33 = p1->f28;
    v34 = (S1 *)((int)v32 + 4);
    p1->f24 = v34;
    if ((unsigned int)((int)v34 + 4) > (unsigned int)v33) {
        fn_00527854((int)v34 - v33 + 4);
    }
    this->f2b0 = p1->f24->f0;
    v35 = p1->f24;
    v36 = p1->f28;
    v37 = (S1 *)((int)v35 + 4);
    p1->f24 = v37;
    if ((unsigned int)((int)v37 + 4) > (unsigned int)v36) {
        fn_00527854((int)v37 - v36 + 4);
    }
    this->f2b4 = p1->f24->f0;
    v38 = p1->f24;
    v39 = p1->f28;
    v40 = (S1 *)((int)v38 + 4);
    p1->f24 = v40;
    if ((unsigned int)((int)v40 + 4) > (unsigned int)v39) {
        fn_00527854((int)v40 - v39 + 4);
    }
    this->f2b8 = p1->f24->f0;
    v41 = p1->f24;
    v42 = p1->f28;
    v43 = (S1 *)((int)v41 + 4);
    p1->f24 = v43;
    if ((unsigned int)((int)v43 + 4) > (unsigned int)v42) {
        fn_00527854((int)v43 - v42 + 4);
    }
    this->f2bc = p1->f24->f0;
    v44 = p1->f24;
    v45 = p1->f28;
    v46 = (S1 *)((int)v44 + 4);
    p1->f24 = v46;
    if ((unsigned int)((int)v46 + 4) > (unsigned int)v45) {
        fn_00527854((int)v46 - v45 + 4);
    }
    this->f2c0 = p1->f24->f0;
    v47 = p1->f24;
    v48 = p1->f28;
    v49 = (S1 *)((int)v47 + 4);
    p1->f24 = v49;
    if ((unsigned int)((int)v49 + 4) > (unsigned int)v48) {
        fn_00527854((int)v49 - v48 + 4);
    }
    this->f2c4 = p1->f24->f0;
    p1->f24 = (S1 *)((int)p1->f24 + 4);
    return this;
}
