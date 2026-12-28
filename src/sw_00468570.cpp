// 0x00468570 OPEN flags=/O2 /GX size=2728
// OPEN: DIFFERENT size differs: the object's function "?fn_00468570@S1@@QAEXXZ" is 2752 bytes, declared 2728 (if the 24 extra bytes are the file's own static init and exit code, declare behind=24 on the header line); DISTANCE order=747 size=24 slots=0 regs_local=2 regs_eval=26 bytes=2037
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[25]; S3 *f64; int unk68[158]; int f2e0; int f2e4; int f2e8; int f2ec; int fn_0045fe20(int); void fn_00468570(void); };
struct S2 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int f478; int f47c; int f480; int f484; int f488; int f48c; int f490; int f494; int f498; int f49c; int f4a0; int f4a4; int f4a8; int fn_00507390(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c; unsigned char f1d; unsigned char f1e; unsigned char f1f; unsigned char f20; unsigned char f21; };
extern int g_00541d98;
extern int g_005d25b0;
extern S2 *g_005d2fa0;

void S1::fn_00468570(void)
{
    S1 *v0;
    int v1;
    S2 *v2;
    int v3;
    S2 *v11;
    int v13;
    S3 *v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;

    v0 = this;
    v1 = g_005d2fa0->fn_00507390(0xa);
    v2 = g_005d2fa0;
    if (!v2->f1c8) {
        v15 = g_005d25b0;
        if ((unsigned int)(v15 - 0xf) > 13) {
            goto L00468f9c;
        }
        switch (v15) {
        case 0xf:
            break;
        case 0x10:
            if (!this->f2e0) {
                goto L00468f9c;
            }
            v17 = (int)((class CDataObject *)v1)->GetByteProperty(0, 0);
            v18 = (int)((class CDataObject *)v1)->GetByteProperty(1, 0);
            v19 = (int)((class CDataObject *)v1)->GetByteProperty(2, 0) & 0xff;
            v20 = (int)((class CDataObject *)v1)->GetByteProperty(3, 0);
            if (v18 & 0xff) {
                goto L00468d39;
            }
            if (v20 & 0xff) {
                goto L00468d39;
            }
            if (!(v17 & 0xff)) {
                goto L00468f9c;
            }
            if (!v19) {
                goto L00468f9c;
            }
L00468d39:
            v0->fn_0045fe20(0x2c16);
            return;
        case 0x11:
            if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
                if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
                    if (!(int)((class CDataObject *)v1)->GetByteProperty(2, 0)) {
                        this->fn_0045fe20(0x2c1a);
                        return;
                    }
                    this->fn_0045fe20(0x2c18);
                    return;
                }
                this->fn_0045fe20(0x2c17);
                return;
            }
            this->fn_0045fe20(0x2c17);
            return;
        case 0x12:
            if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
                this->fn_0045fe20(0x2c1d);
                return;
            }
            this->fn_0045fe20(0x2c1c);
            return;
        case 0x13:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468e27;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(1, 0) != 0) {
                goto L00468f9c;
            }
L00468e27:
            this->fn_0045fe20(0x2c1f);
            this->f2ec = 1;
            return;
        case 0x14:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468f9c;
            }
            v16 = 0x2c24;
            goto L00468f59;
        case 0x15:
            if (!(int)((class CDataObject *)v1)->GetByteProperty(2, 0)) {
                goto L00468e7d;
            }
            this->fn_0045fe20(0x2c28);
L00468e7d:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468f9c;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(1, 0) != 0) {
                goto L00468f9c;
            }
            this->fn_0045fe20(0x2c29);
            this->f2ec = 1;
            return;
        case 0x16:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468f9c;
            }
            v16 = 0x2c2b;
            goto L00468f59;
        case 0x17:
        case 0x1b:
            goto L00468f9c;
        case 0x18:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468f9c;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(1, 0) != 0) {
                goto L00468f9c;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(2, 0) != 0) {
                goto L00468f9c;
            }
            this->fn_0045fe20(0x2c30);
            this->f2ec = 1;
            return;
        case 0x19:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468f9c;
            }
            v16 = 0x34c4;
            goto L00468f59;
        case 0x1a:
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L00468f9c;
            }
            v16 = 0x31b9;
L00468f59:
            this->fn_0045fe20(v16);
            this->f2ec = 1;
            return;
        case 0x1c:
            goto L00468f72;
        }
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
            goto L00468f9c;
        }
        this->fn_0045fe20(0x2c14);
        return;
    }
    v3 = g_005d25b0;
    if ((unsigned int)v3 > 14) {
        goto L00468f9c;
    }
    switch (v3) {
    case 0:
        break;
    case 1:
        if ((int)((class CDataObject *)v1)->GetByteProperty(1, 0) != 0) {
            goto L00468640;
        }
        if (!(int)((class CDataObject *)v1)->GetByteProperty(3, 0)) {
            goto L0046864c;
        }
L00468640:
        this->fn_0045fe20(0x3636);
L0046864c:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(2, 0)) {
            this->fn_0045fe20(0x3639);
            return;
        }
        this->fn_0045fe20(0x3638);
        return;
    case 2:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L00468f9c;
        }
        this->fn_0045fe20(0x363c);
        return;
    case 3:
    case 5:
    case 0xa:
        goto L00468f9c;
    case 4:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
            goto L004686c6;
        }
        this->fn_0045fe20(0x363f);
L004686c6:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L004686e2;
        }
        this->fn_0045fe20(0x3640);
L004686e2:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(3, 0)) {
            goto L00468705;
        }
        g_005d2fa0->f478 = 1;
        this->fn_0045fe20(0x3642);
L00468705:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(4, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f47c = 1;
        this->fn_0045fe20(0x3643);
        return;
    case 6:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L00468763;
        }
        g_005d2fa0->f480 = 1;
        this->fn_0045fe20(0x3649);
L00468763:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(2, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f484 = 1;
        this->fn_0045fe20(0x364a);
        return;
    case 7:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f488 = 1;
        this->fn_0045fe20(0x364d);
        return;
    case 8:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
            goto L004687e8;
        }
        this->fn_0045fe20(0x364f);
L004687e8:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f48c = 1;
        if (!g_005d2fa0->f484) {
            this->fn_0045fe20(0x3651);
            return;
        }
        this->fn_0045fe20(0x3650);
        return;
    case 9:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
            goto L0046885d;
        }
        this->fn_0045fe20(0x3653);
L0046885d:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f490 = 1;
        if (!g_005d2fa0->f488) {
            this->fn_0045fe20(0x3655);
            return;
        }
        this->fn_0045fe20(0x3654);
        return;
    case 0xb:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
            goto L004688d3;
        }
        this->fn_0045fe20(0x365c);
L004688d3:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f498 = 1;
        this->fn_0045fe20(0x365d);
        if (!g_005d2fa0->f478) {
            goto L00468f9c;
        }
        this->fn_0045fe20(0x365e);
        return;
    case 0xc:
        if (v2->f474 != 3) {
            goto L00468f9c;
        }
        if (!(int)((class CDataObject *)v1)->GetByteProperty(4, 0)) {
            goto L00468962;
        }
        g_005d2fa0->f49c = 1;
        this->fn_0045fe20(0x2bd2);
L00468962:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(5, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f4a0 = 1;
        this->fn_0045fe20(0x2bd4);
        return;
    case 0xd:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(2, 0)) {
            goto L00468f9c;
        }
        g_005d2fa0->f4a8 = 1;
        this->fn_0045fe20(0x366c);
        if (!g_005d2fa0->f480) {
            goto L00468f9c;
        }
        this->fn_0045fe20(0x366d);
        return;
    case 0xe:
        if (v2->f474 != 3) {
            if (!v2->f4a4) {
                goto L00468c7e;
            }
L00468c72:
            this->fn_0045fe20(0x3044);
L00468c7e:
            this->f2e4 = 1;
            return;
        }
        this->fn_0045fe20(0x3031);
        v11 = g_005d2fa0;
        if (!v11->f47c) {
            goto L00468a33;
        }
        if (!v11->f494) {
            goto L00468a33;
        }
        this->fn_0045fe20(0x3032);
        v11 = g_005d2fa0;
L00468a33:
        if (!v11->f488) {
            goto L00468a58;
        }
        if (!v11->f490) {
            goto L00468a58;
        }
        this->fn_0045fe20(0x3033);
        v11 = g_005d2fa0;
L00468a58:
        if (!v11->f484) {
            goto L00468a7d;
        }
        if (!v11->f48c) {
            goto L00468a7d;
        }
        this->fn_0045fe20(0x3035);
        v11 = g_005d2fa0;
L00468a7d:
        if (!v11->f480) {
            goto L00468aa2;
        }
        if (!v11->f4a8) {
            goto L00468aa2;
        }
        this->fn_0045fe20(0x3036);
        v11 = g_005d2fa0;
L00468aa2:
        if (!v11->f478) {
            goto L00468ac7;
        }
        if (!v11->f498) {
            goto L00468ac7;
        }
        this->fn_0045fe20(0x3037);
        v11 = g_005d2fa0;
L00468ac7:
        if (!v11->f49c) {
            goto L00468ae2;
        }
        this->fn_0045fe20(0x3038);
        v11 = g_005d2fa0;
L00468ae2:
        if (!v11->f4a0) {
            goto L00468afd;
        }
        this->fn_0045fe20(0x3039);
        v11 = g_005d2fa0;
L00468afd:
        if (!v11->f478) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f498) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f49c) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f4a0) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f484) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f48c) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f480) {
            v13 = 0;
            goto L00468b51;
        }
        if (!v11->f4a8) {
            v13 = 0;
            goto L00468b51;
        }
        v13 = 1;
L00468b51:
        if (!v11->f47c) {
            goto L00468ba3;
        }
        if (!v11->f494) {
            goto L00468ba3;
        }
        if (!v11->f488) {
            goto L00468ba3;
        }
        if (!v11->f490) {
            goto L00468ba3;
        }
        if (!v11->f484) {
            goto L00468ba3;
        }
        if (!v11->f48c) {
            goto L00468ba3;
        }
        if (!v11->f480) {
            goto L00468ba3;
        }
        if (!v11->f4a8) {
            goto L00468ba3;
        }
        v13 = 1;
L00468ba3:
        if (!v13) {
            this->fn_0045fe20(0x3040);
            if (g_005d2fa0->f4a4 != 0) {
                goto L00468c72;
            }
            this->fn_0045fe20(0x3041);
            this->fn_0045fe20(0x3042);
            this->fn_0045fe20(0x3043);
            this->f2e4 = 1;
            return;
        }
        this->fn_0045fe20(0x303a);
        if (!g_005d2fa0->f4a4) {
            this->fn_0045fe20(0x303c);
            this->fn_0045fe20(0x303d);
            this->fn_0045fe20(0x303e);
            this->f2e8 = 1;
            this->f2ec = 1;
            this->f2e4 = 1;
            return;
        }
        this->fn_0045fe20(0x303b);
        this->f2e4 = 1;
        return;
    }
    if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
        goto L00468f9c;
    }
    v14 = this->f64;
    if (!v14->f1c) {
        goto L00468f9c;
    }
    if (!v14->f1d) {
        goto L00468f9c;
    }
    if (!v14->f1e) {
        goto L00468f9c;
    }
    if (!v14->f1f) {
        goto L00468f9c;
    }
    if (!v14->f20) {
        goto L00468f9c;
    }
    if (!v14->f21) {
        goto L00468f9c;
    }
    this->fn_0045fe20(0x33e0);
    return;
L00468f72:
    if (!(int)((class CDataObject *)v1)->GetByteProperty(0, 0)) {
        goto L00468f9c;
    }
    if ((int)((class CDataObject *)v1)->GetByteProperty(1, 0)) {
        this->fn_0045fe20(0x277d);
    }
L00468f9c:
    ;
}
