// 0x004e5010 OPEN flags=/O2 /GX size=368
// OPEN: DIFFERENT size differs: the object's function "?fn_004e5010@S4@@QAEXPAUS5@@@Z" is 400 bytes, declared 368 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=40 size=32 slots=3 regs_local=33 regs_eval=19 bytes=305
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0[108]; S6 *f1b0; S6 *f1b4; S8 *f1b8; S7 *f1bc; void fn_004e5010(S5 *); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0; S1 *f4; int f8; };
struct S7 { int unk0; S2 *f4; int f8; };
struct S8 { int unk0; S3 *f4; int f8; };
int fn_00402ae0(S6 *);
int fn_00402af0(S6 *, S6 *);
int fn_00402b40(S6 *, S7 *);
int __stdcall fn_00527620(int, int);

void S4::fn_004e5010(S5 *p1)
{
    int v1;
    int v2;
    int v3;
    S6 *v4;
    int v5;
    S1 *v7;
    int v8;
    S6 *v9;
    int v10;
    int v11;
    S1 *v12;
    S7 *v14;
    int v15;
    S2 *v17;
    int v18;
    S8 *v19;
    int v20;
    int v21;
    S3 *v22;
    S7 *v24;
    int v25;
    S2 *v27;
    int v28;

    if (!this->f1b0->f8) {
        goto L004e5179;
    }
    if (p1->f8 <= 0) {
        goto L004e5114;
    }
    p1 = p1;
    for (v1 = 0; v1 < p1->f8; v1 = v1 + 1) {
        v2 = p1->f4;
        v3 = ((int *)v2)[v1];
        v4 = this->f1b0;
        v5 = v4->f8;
        if (v5 <= 0) {
            goto L004e5066;
        }
        v7 = v4->f4;
        for (v8 = 0; v8 < v5; v8 = v8 + 1, v7 = (S1 *)((int)v7 + 4)) {
            if (v3 == v7->f0) {
                fn_00527620(v8, 1);
L004e5066:
                v9 = this->f1b4;
                v10 = v9->f8;
                if (v10 <= 0) {
                    goto L004e508e;
                }
                v12 = v9->f4;
                for (v11 = 0; v11 < v10; v11 = v11 + 1, v12 = (S1 *)((int)v12 + 4)) {
                    if (v3 == v12->f0) {
                        fn_00527620(v11, 1);
L004e508e:
                        v14 = this->f1bc;
                        v15 = v14->f8;
                        if (v15 <= 0) {
                            goto L004e50b6;
                        }
                        v17 = v14->f4;
                        for (v18 = 0; v18 < v15; v18 = v18 + 1, v17 = (S2 *)((int)v17 + 4)) {
                            if (v3 == v17->f0) {
                                fn_00527620(v18, 1);
L004e50b6:
                                v19 = this->f1b8;
                                v20 = v19->f8;
                                if (v20 <= 0) {
                                    goto L004e50de;
                                }
                                v22 = v19->f4;
                                for (v21 = 0; v21 < v20; v21 = v21 + 1, v22 = (S3 *)((int)v22 + 4)) {
                                    if (v3 == v22->f0) {
                                        fn_00527620(v21, 1);
L004e50de:
                                        v24 = this->f1bc;
                                        v25 = v24->f8;
                                        if (v25 <= 0) {
                                            goto L004e5106;
                                        }
                                        v27 = v24->f4;
                                        for (v28 = 0; v28 < v25; v28 = v28 + 1, v27 = (S2 *)((int)v27 + 4)) {
                                            if (v3 == v27->f0) {
                                                goto L004e50fe;
                                            }
                                        }
                                        goto L004e5106;
                                    }
                                }
                                goto L004e50de;
                            }
                        }
                        goto L004e50b6;
                    }
                }
                goto L004e508e;
            }
        }
        goto L004e5066;
L004e50fe:
        fn_00527620(v28, 1);
L004e5106:
        ;
    }
L004e5114:
    if (fn_00402ae0(this->f1b0) == 0) {
        if (!fn_00402ae0(this->f1b4)) {
            goto L004e5150;
        }
        fn_00402af0(this->f1b0, this->f1b4);
    }
L004e5150:
    if (fn_00402ae0(this->f1b4) == 0) {
        fn_00402b40(this->f1b4, this->f1bc);
    }
L004e5179:
    ;
}
