
/* ==== thunk_FUN_10006d80 @ 100015ff ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006d80(int param_1, int param_2, double param_3, double param_4, int param_5, int param_6, short param_7, int param_8, short * param_9)
 * body: 100015ff-10001603
 * thunk to: FUN_10006d80
 */

undefined4
thunk_FUN_10006d80(int param_1,int param_2,double param_3,double param_4,int param_5,int param_6,
                  short param_7,int param_8,short *param_9)

{
  float fVar1;
  short sVar2;
  undefined8 *puVar3;
  undefined8 *extraout_ECX;
  undefined8 *extraout_ECX_00;
  undefined8 *extraout_ECX_01;
  undefined8 *extraout_ECX_02;
  undefined8 *extraout_ECX_03;
  ushort uVar4;
  short extraout_DX;
  short extraout_DX_00;
  short sVar5;
  uint uVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  int iVar7;
  short sVar8;
  float *pfVar9;
  undefined1 auVar10 [10];
  float10 fVar11;
  undefined1 auVar12 [10];
  float10 fVar13;
  undefined1 extraout_ST1 [10];
  undefined1 auVar14 [10];
  undefined1 extraout_ST1_00 [10];
  undefined1 extraout_ST1_01 [10];
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  short sStack_83c;
  short sStack_83a;
  float fStack_838;
  undefined4 uStack_834;
  undefined8 uStack_828;
  
  uStack_834 = 0;
  if (param_3 < 8000.0) {
    return 0x2000;
  }
  puVar3 = &uStack_828;
  if (DAT_10084428 == 0) {
    uVar6 = 0;
    if (param_5 < 0) goto LAB_10006f5a;
    auVar10 = (undefined1  [10])(float10)param_5;
    uStack_828 = (double)param_5;
    while( true ) {
      sVar2 = (short)uVar6;
      uVar4 = sVar2 + 1;
      uVar6 = (uint)uVar4;
      puVar3 = (undefined8 *)((int)puVar3 + 4);
      if (DAT_1008c9ec == 0) {
        fVar11 = (float10)(int)sVar2 / (float10)auVar10;
      }
      else {
        fVar11 = FUN_10023b7b();
        puVar3 = extraout_ECX;
        uVar6 = extraout_EDX;
        auVar10 = extraout_ST1;
      }
      auVar12 = (undefined1  [10])(fVar11 * (float10)(param_3 * 0.5));
      if (DAT_1008c9ec == 0) {
        auVar14 = (undefined1  [10])fpatan((float10)0.00013333333 * (float10)auVar12,(float10)1);
      }
      else {
        auVar10 = auVar12;
        auVar14 = FUN_100247e9();
        puVar3 = extraout_ECX_00;
        uVar6 = extraout_EDX_00;
        auVar12 = extraout_ST1_00;
      }
      if (DAT_1008c9ec == 0) {
        auVar12 = (undefined1  [10])fpatan((float10)auVar12 * (float10)0.00076,(float10)1);
      }
      else {
        auVar10 = auVar14;
        auVar12 = FUN_100247e9();
        puVar3 = extraout_ECX_01;
        uVar6 = extraout_EDX_01;
        auVar14 = extraout_ST1_01;
      }
      fVar11 = (float10)auVar14 * (float10)auVar14 * (float10)3.5 + (float10)auVar12 * (float10)13.3
      ;
      if (param_5 < (short)uVar4) break;
      *(float *)((int)puVar3 + -4) = (float)fVar11;
    }
    *(float *)((int)puVar3 + -4) = (float)fVar11;
  }
  else {
    sVar2 = 0;
    if (param_5 < 0) goto LAB_10006f5a;
    uStack_834._0_2_ = 0;
    fVar11 = (float10)param_5;
    uStack_828 = (double)param_5;
    sVar5 = (short)uStack_834;
    do {
      sVar8 = 0;
      if (DAT_1008c9ec == 0) {
        fVar13 = (float10)(int)sVar2 / fVar11;
      }
      else {
        fVar13 = FUN_10023b7b();
        puVar3 = extraout_ECX_02;
        fVar11 = extraout_ST1_02;
        sVar2 = extraout_DX;
      }
      fVar13 = fVar13 * (float10)(param_3 * 0.5);
      do {
        if ((float10)(float)(&DAT_100843c0)[sVar8] <= fVar13) {
          sVar5 = sVar8;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < 0x19);
      iVar7 = (int)sVar5;
      puVar3 = (undefined8 *)((int)puVar3 + 4);
      if (DAT_1008c9ec == 0) {
        fVar13 = ((float10)(float)fVar13 - (float10)(float)(&DAT_100843c0)[iVar7]) /
                 ((float10)(float)(&DAT_100843c4)[iVar7] - (float10)(float)(&DAT_100843c0)[iVar7]);
      }
      else {
        fVar13 = FUN_10023b7b();
        puVar3 = extraout_ECX_03;
        fVar11 = extraout_ST1_03;
        sVar2 = extraout_DX_00;
      }
      sVar2 = sVar2 + 1;
      *(float *)((int)puVar3 + -4) = (float)(fVar13 + (float10)iVar7);
    } while (sVar2 <= param_5);
  }
LAB_10006f5a:
  sVar2 = 0;
  sVar5 = 0;
  sStack_83c = 0;
  sStack_83a = 0;
  pfVar9 = (float *)((int)&uStack_828 + 4);
  fStack_838 = (float)uStack_828;
  do {
    sVar2 = sVar2 + 1;
    fVar1 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    if (param_4 < (double)fVar1 - (double)fStack_838) {
      iVar7 = (int)sVar5;
      *(short *)(param_1 + iVar7 * 2) = sVar2 - sStack_83c;
      if ((short)(sVar2 - sStack_83c) == 1) {
        *(float *)(param_2 + iVar7 * 4) = fStack_838;
      }
      else {
        *(float *)(param_2 + iVar7 * 4) = (fStack_838 + fVar1) * 0.5;
      }
      sVar5 = sVar5 + 1;
      sStack_83c = sVar2;
      fStack_838 = fVar1;
      if ((param_8 <= sVar2) && (sStack_83a == 0)) {
        param_9[1] = sVar5;
        param_9[3] = sVar2;
        sStack_83a = sVar5;
      }
    }
  } while ((sVar2 < param_5) && (sVar5 < param_6));
  iVar7 = (int)sVar5;
  if (param_6 <= iVar7) {
    uStack_834 = 8;
  }
  if (((short)(param_7 - sStack_83c) < 1) || (param_6 <= iVar7)) {
    param_9[2] = sVar2;
  }
  else {
    sVar5 = sVar5 + 1;
    param_9[2] = param_7;
    *(short *)(param_1 + iVar7 * 2) = param_7 - sStack_83c;
    *(float *)(param_2 + iVar7 * 4) = (fStack_838 + fVar1) * 0.5;
  }
  *param_9 = sVar5;
  return uStack_834;
}


