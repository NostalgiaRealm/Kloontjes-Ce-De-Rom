
/* ==== FUN_1230_0d85 @ 1230:0d85 ==== 
 * signature: undefined __stdcall16near FUN_1230_0d85(void)
 * body: 1230:0d85-1230:0da8
 */

void FUN_1230_0d85(void)

{
  code *pcVar1;
  undefined2 *puVar2;
  double *pdVar3;
  uint uVar4;
  int in_AX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar5;
  int unaff_BP;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  longdouble lVar9;
  
  if (in_AX == 9) {
    uVar7 = *(undefined2 *)(unaff_BP + 0xe);
    *(undefined2 *)(unaff_BP + -0x2c) = *(undefined2 *)(unaff_BP + 0xc);
    *(undefined2 *)(unaff_BP + -0x2a) = uVar7;
    *(uint *)(unaff_BP + -0x24) = (uint)*(byte *)((int)*(undefined4 *)(unaff_BP + -0x2c) + 4);
    uVar7 = *(undefined2 *)(unaff_BP + -0x2a);
    *(int *)(unaff_BP + -0x30) = *(int *)(unaff_BP + -0x2c) + 5;
    *(undefined2 *)(unaff_BP + -0x2e) = uVar7;
    *(undefined2 *)(unaff_BP + -0x12) = (undefined2)DAT_1628_1eb8;
    *(undefined2 *)(unaff_BP + -0x10) = DAT_1628_1eb8._2_2_;
    *(undefined2 *)(unaff_BP + -0xe) = (undefined2)DAT_1628_1ebc;
    *(undefined2 *)(unaff_BP + -0xc) = DAT_1628_1ebc._2_2_;
    *(undefined2 *)(unaff_BP + -0x28) = 0xffff;
    while (*(uint *)(unaff_BP + -0x30) <
           (uint)*(byte *)((int)*(undefined4 *)(unaff_BP + -0x2c) + 4) + *(int *)(unaff_BP + -0x2c)
           + 5) {
      *(int *)(unaff_BP + -0x40) = *(char *)*(undefined4 *)(unaff_BP + -0x30) + -0x30;
      *(double *)(unaff_BP + -0x12) =
           (double)CONCAT26(uRam16281ec6,CONCAT24(uRam16281ec4,CONCAT22(uRam16281ec2,uRam16281ec0)))
           * *(double *)(unaff_BP + -0x12) + (double)*(int *)(unaff_BP + -0x40);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      *(int *)(unaff_BP + -0x30) = *(int *)(unaff_BP + -0x30) + 1;
      *(int *)(unaff_BP + -0x28) = *(int *)(unaff_BP + -0x28) + 1;
    }
    *(undefined2 *)(unaff_BP + -0x24) = *(undefined2 *)((int)*(undefined4 *)(unaff_BP + -0x2c) + 2);
    if (*(int *)(unaff_BP + -0x24) < 0) {
      iVar5 = -*(int *)(unaff_BP + -0x24);
      if (-*(int *)(unaff_BP + -0x28) != *(int *)(unaff_BP + -0x24) &&
          *(int *)(unaff_BP + -0x28) <= iVar5) {
        iVar5 = *(int *)(unaff_BP + -0x28);
      }
      *(int *)(unaff_BP + -0x28) = iVar5;
      if (0 < *(int *)(unaff_BP + -0x28)) {
        *(int *)(unaff_BP + -0x24) = *(int *)(unaff_BP + -0x24) + *(int *)(unaff_BP + -0x28);
        while (*(int *)(unaff_BP + -0x28) = *(int *)(unaff_BP + -0x28) + -1,
              -1 < *(int *)(unaff_BP + -0x28)) {
          *(double *)(unaff_BP + -0x12) = dRam16281f12 * *(double *)(unaff_BP + -0x12);
          pcVar1 = (code *)swi(0x3d);
          (*pcVar1)();
        }
      }
    }
    pdVar3 = (double *)
             FUN_1230_0db0((undefined4 *)(unaff_BP + -0x40),(long)*(int *)(unaff_BP + -0x24),
                           CONCAT22(uRam16281ec2,uRam16281ec0),CONCAT22(uRam16281ec6,uRam16281ec4));
    *(double *)(unaff_BP + -0x12) = *pdVar3 * *(double *)(unaff_BP + -0x12);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if (*(char *)*(undefined4 *)(unaff_BP + -0x2c) != '\0') {
      *(double *)(unaff_BP + -0x12) = -*(double *)(unaff_BP + -0x12);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
    }
    puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
    uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar6 = (undefined2 *)puVar2;
    *puVar2 = *(undefined2 *)(unaff_BP + -0x12);
    puVar6[1] = *(undefined2 *)(unaff_BP + -0x10);
    puVar6[2] = *(undefined2 *)(unaff_BP + -0xe);
    puVar6[3] = *(undefined2 *)(unaff_BP + -0xc);
    FUN_1230_0da9();
    return;
  }
  if (in_AX == 0x80e) {
    puVar6 = (undefined2 *)*(undefined2 *)(unaff_BP + 0xc);
    uVar7 = *(undefined2 *)(unaff_BP + 0xe);
    *(undefined2 *)(unaff_BP + -0x38) = *puVar6;
    *(undefined2 *)(unaff_BP + -0x36) = puVar6[1];
    *(undefined2 *)(unaff_BP + -0x34) = puVar6[2];
    *(undefined2 *)(unaff_BP + -0x32) = puVar6[3];
    if ((*(uint *)(unaff_BP + -0x32) & 0x7ff0) == 0x7ff0) {
      if (((*(int *)(unaff_BP + -0x34) == 0) &&
          (*(int *)(unaff_BP + -0x36) == 0 && *(int *)(unaff_BP + -0x38) == 0)) &&
         ((*(byte *)(unaff_BP + -0x32) & 0xf) == 0)) {
        FUN_1370_0a5c('\x01' - ((*(byte *)(unaff_BP + -0x31) & 0x80) == 0),
                      (undefined4 *)
                      CONCAT22(*(undefined2 *)(unaff_BP + 10),
                               (undefined4 *)*(undefined2 *)(unaff_BP + 8)));
      }
      else {
        FUN_1370_0a84(CONCAT22(*(undefined2 *)(unaff_BP + -0x36),*(undefined2 *)(unaff_BP + -0x38)),
                      (uint)((*(byte *)(unaff_BP + -0x32) & 0xc) != 0),
                      (uint)((*(byte *)(unaff_BP + -0x31) & 0x80) != 0),
                      (undefined4 *)
                      CONCAT22(*(undefined2 *)(unaff_BP + 10),
                               (undefined4 *)*(undefined2 *)(unaff_BP + 8)));
      }
    }
    else {
      *(undefined8 *)*(undefined4 *)(unaff_BP + 8) = *(undefined8 *)(unaff_BP + -0x38);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
    }
    FUN_1230_0da9();
    return;
  }
  if (in_AX == 0x810) {
    puVar6 = (undefined2 *)*(undefined2 *)(unaff_BP + 0xc);
    uVar7 = *(undefined2 *)(unaff_BP + 0xe);
    *(undefined2 *)(unaff_BP + -0x12) = *puVar6;
    *(undefined2 *)(unaff_BP + -0x10) = puVar6[1];
    *(undefined2 *)(unaff_BP + -0xe) = puVar6[2];
    *(undefined2 *)(unaff_BP + -0xc) = puVar6[3];
    if ((*(uint *)(unaff_BP + -10) & 0x7fff) == 0x7fff) {
      *(undefined2 *)(unaff_BP + -0x32) = 0x7ff0;
      uVar4 = FUN_1230_08c0();
      if ((char)uVar4 != '\0') {
        *(uint *)(unaff_BP + -0x32) = *(uint *)(unaff_BP + -0x32) | 0x8000;
      }
      iVar5 = FUN_1230_07c4();
      if (iVar5 == 0) {
        iVar5 = FUN_1370_0ace((long *)CONCAT22(unaff_SS,(long *)(unaff_BP + -0x38)));
        if (iVar5 == 1) {
          *(uint *)(unaff_BP + -0x32) = *(uint *)(unaff_BP + -0x32) | 4;
        }
        *(undefined2 *)(unaff_BP + -0x34) = 0xffff;
      }
      else {
        *(undefined2 *)(unaff_BP + -0x34) = 0;
        *(undefined2 *)(unaff_BP + -0x36) = 0;
        *(undefined2 *)(unaff_BP + -0x38) = 0;
      }
      puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
      uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar6 = (undefined2 *)puVar2;
      *puVar2 = *(undefined2 *)(unaff_BP + -0x38);
      puVar6[1] = *(undefined2 *)(unaff_BP + -0x36);
      puVar6[2] = *(undefined2 *)(unaff_BP + -0x34);
      puVar6[3] = *(undefined2 *)(unaff_BP + -0x32);
    }
    else {
      puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
      uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar6 = (undefined2 *)puVar2;
      *puVar2 = *(undefined2 *)(unaff_BP + -0x12);
      puVar6[1] = *(undefined2 *)(unaff_BP + -0x10);
      puVar6[2] = *(undefined2 *)(unaff_BP + -0xe);
      puVar6[3] = *(undefined2 *)(unaff_BP + -0xc);
    }
    FUN_1230_0da9();
    return;
  }
  if (in_AX == 0x300e) {
    puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 0xc);
    uVar7 = ((undefined2 *)puVar2)[1];
    *(undefined2 *)(unaff_BP + -0x22) = *puVar2;
    *(undefined2 *)(unaff_BP + -0x20) = uVar7;
    uVar8 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 0xc) >> 0x10);
    iVar5 = (int)*(undefined4 *)(unaff_BP + 0xc);
    uVar7 = *(undefined2 *)(iVar5 + 6);
    *(undefined2 *)(unaff_BP + -0x1e) = *(undefined2 *)(iVar5 + 4);
    *(undefined2 *)(unaff_BP + -0x1c) = uVar7;
    if (((*(int *)(unaff_BP + -0x22) == 0) && (*(int *)(unaff_BP + -0x20) == -0x8000)) &&
       (*(int *)(unaff_BP + -0x1c) == 0 && *(int *)(unaff_BP + -0x1e) == 0)) {
      FUN_1370_0a84(0,0,0,(undefined4 *)
                          CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                   (undefined4 *)*(undefined2 *)(unaff_BP + 8)));
    }
    else {
      uVar7 = *(undefined2 *)(unaff_BP + -0x22);
      uVar4 = *(uint *)(unaff_BP + -0x20);
      *(undefined2 *)(unaff_BP + -0x3a) = 0;
      *(undefined2 *)(unaff_BP + -0x3c) = 0;
      *(uint *)(unaff_BP + -0x3e) = uVar4 & 0x7fff;
      *(undefined2 *)(unaff_BP + -0x40) = uVar7;
      *(double *)(unaff_BP + -0x12) = (double)*(sqword *)(unaff_BP + -0x40) * dRam16281eea;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      uVar7 = *(undefined2 *)(unaff_BP + -0x1e);
      uVar8 = *(undefined2 *)(unaff_BP + -0x1c);
      *(undefined2 *)(unaff_BP + -0x3a) = 0;
      *(undefined2 *)(unaff_BP + -0x3c) = 0;
      *(undefined2 *)(unaff_BP + -0x3e) = uVar8;
      *(undefined2 *)(unaff_BP + -0x40) = uVar7;
      *(double *)(unaff_BP + -0x12) =
           (double)*(sqword *)(unaff_BP + -0x40) + *(double *)(unaff_BP + -0x12);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      if ((*(uint *)(unaff_BP + -0x20) & 0x8000) != 0) {
        *(double *)(unaff_BP + -0x12) = -*(double *)(unaff_BP + -0x12);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
      }
      puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
      uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar6 = (undefined2 *)puVar2;
      *puVar2 = *(undefined2 *)(unaff_BP + -0x12);
      puVar6[1] = *(undefined2 *)(unaff_BP + -0x10);
      puVar6[2] = *(undefined2 *)(unaff_BP + -0xe);
      puVar6[3] = *(undefined2 *)(unaff_BP + -0xc);
    }
    FUN_1230_0da9();
    return;
  }
  if (in_AX == 0x3010) {
    puVar6 = (undefined2 *)*(undefined2 *)(unaff_BP + 0xc);
    uVar7 = *(undefined2 *)(unaff_BP + 0xe);
    *(undefined2 *)(unaff_BP + -10) = *puVar6;
    *(undefined2 *)(unaff_BP + -8) = puVar6[1];
    *(undefined2 *)(unaff_BP + -6) = puVar6[2];
    *(undefined2 *)(unaff_BP + -4) = puVar6[3];
    if ((*(uint *)(unaff_BP + -2) & 0x7fff) == 0x7fff) {
      *(undefined2 *)(unaff_BP + -0x22) = 0;
      *(undefined2 *)(unaff_BP + -0x20) = 0x8000;
      *(undefined2 *)(unaff_BP + -0x1c) = 0;
      *(undefined2 *)(unaff_BP + -0x1e) = 0;
    }
    else {
      *(undefined2 *)(unaff_BP + -0x26) = 0;
      puVar6 = (undefined2 *)*(undefined2 *)(unaff_BP + 0xc);
      uVar7 = *(undefined2 *)(unaff_BP + 0xe);
      *(undefined2 *)(unaff_BP + -0x12) = *puVar6;
      *(undefined2 *)(unaff_BP + -0x10) = puVar6[1];
      *(undefined2 *)(unaff_BP + -0xe) = puVar6[2];
      *(undefined2 *)(unaff_BP + -0xc) = puVar6[3];
      if (*(double *)(unaff_BP + -0x12) < 0.0) {
        *(double *)(unaff_BP + -0x12) = -*(double *)(unaff_BP + -0x12);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        *(undefined2 *)(unaff_BP + -0x26) = 1;
      }
      *(double *)(unaff_BP + -0x12) = dRam16281ef2 + *(double *)(unaff_BP + -0x12);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      lVar9 = (longdouble)dRam16281efa * (longdouble)*(double *)(unaff_BP + -0x12);
      thunk_FUN_1008_0740();
      *(double *)(unaff_BP + -0x1a) = (double)lVar9;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      if (*(double *)(unaff_BP + -0x1a) < dRam16281f02) {
        uVar7 = extraout_DX;
        uVar8 = FUN_1008_0638();
        *(undefined2 *)(unaff_BP + -0x22) = uVar8;
        *(undefined2 *)(unaff_BP + -0x20) = uVar7;
        *(double *)(unaff_BP + -0x12) =
             dRam16281f0a * *(double *)(unaff_BP + -0x1a) + *(double *)(unaff_BP + -0x12);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        uVar7 = extraout_DX_00;
        uVar8 = FUN_1008_0638();
        *(undefined2 *)(unaff_BP + -0x1e) = uVar8;
        *(undefined2 *)(unaff_BP + -0x1c) = uVar7;
        if (*(int *)(unaff_BP + -0x26) != 0) {
          *(undefined2 *)(unaff_BP + -0x22) = *(undefined2 *)(unaff_BP + -0x22);
          *(uint *)(unaff_BP + -0x20) = *(uint *)(unaff_BP + -0x20) | 0x8000;
        }
        uVar7 = *(undefined2 *)(unaff_BP + -0x1e);
        uVar8 = *(undefined2 *)(unaff_BP + -0x1c);
        *(undefined2 *)(unaff_BP + -0x3a) = 0;
        *(undefined2 *)(unaff_BP + -0x3c) = 0;
        *(undefined2 *)(unaff_BP + -0x3e) = uVar8;
        *(undefined2 *)(unaff_BP + -0x40) = uVar7;
      }
      else {
        *(undefined2 *)(unaff_BP + -0x22) = 0;
        *(undefined2 *)(unaff_BP + -0x20) = 0x8000;
        *(undefined2 *)(unaff_BP + -0x1c) = 0;
        *(undefined2 *)(unaff_BP + -0x1e) = 0;
      }
    }
    uVar7 = *(undefined2 *)(unaff_BP + -0x20);
    puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
    *puVar2 = *(undefined2 *)(unaff_BP + -0x22);
    ((undefined2 *)puVar2)[1] = uVar7;
    uVar7 = *(undefined2 *)(unaff_BP + -0x1c);
    uVar8 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 8) >> 0x10);
    iVar5 = (int)*(undefined4 *)(unaff_BP + 8);
    *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(unaff_BP + -0x1e);
    *(undefined2 *)(iVar5 + 6) = uVar7;
    FUN_1230_0da9();
    return;
  }
  FUN_1370_0a4e();
  FUN_1230_0da9();
  return;
}


