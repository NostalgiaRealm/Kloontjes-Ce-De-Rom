
/* ==== FUN_004369b2 @ 004369b2 ==== 
 * signature: undefined __stdcall FUN_004369b2(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004369b2-00436b95
 */

void FUN_004369b2(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  undefined **ppuVar8;
  int *piVar9;
  undefined *puVar10;
  int **ppiVar11;
  byte local_244 [264];
  byte local_13c [264];
  short local_34 [10];
  uint local_20;
  uint *local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  short local_6;
  
  sVar2 = 0x55;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  uVar3 = FUN_004362ea(param_5,param_4,0);
  uVar7 = CONCAT31((int3)((uint)unaff_EBX >> 8),(char)uVar3);
  local_18 = FUN_004362ea(param_5,param_4,9);
  local_20 = FUN_004362ea(param_5,param_4,8);
  local_c = FUN_004b016b(param_2,(int *)&local_14,(undefined4 *)local_34);
  if (local_c != 0) goto LAB_00436b62;
  uVar4 = FUN_004362ea(param_5,param_4,4);
  uVar1 = local_c;
  if (uVar4 != 0) {
    ppiVar11 = &local_10;
    puVar10 = &DAT_00524088;
    piVar9 = (int *)&DAT_00524028;
    piVar5 = (int *)FUN_0044eb11();
    local_c = FUN_00505750(piVar5,piVar9,puVar10,(int *)ppiVar11);
    if (local_c != 0) goto LAB_00436b62;
    local_c = (**(code **)(*local_10 + 0xc))(local_10,s_kMoaCfFormat_PICT_00527044,&local_6);
    if (local_c != 0) goto LAB_00436b62;
    uVar1 = 0;
    if (local_6 == local_34[0]) {
      sVar2 = FUN_00436b96(param_1,param_2,param_3,param_4,param_5);
      goto LAB_00436b62;
    }
  }
  local_c = uVar1;
  local_c = FUN_004b0767(local_14,(int)&local_1c,local_13c);
  if (local_c == 0) {
    if ((char)uVar3 != '\0') {
      ppuVar8 = &PTR_s_kMoaCfFormat_PCD_00527a30;
      do {
        if (*ppuVar8 == (char *)0x0) break;
        FUN_004b8a59(*ppuVar8,local_244,0x104);
        uVar3 = FUN_004b8c43(local_13c,local_244);
        if ((char)uVar3 != '\0') {
          uVar7 = uVar7 & 0xffffff00;
        }
        ppuVar8 = ppuVar8 + 1;
      } while ((char)uVar7 != '\0');
    }
    uVar6 = FUN_00467abc(param_1,local_1c,1,param_2,uVar7,'\x01',DAT_00528750,local_20,
                         (undefined2 *)0x0);
    sVar2 = DAT_0052e600;
    if ((char)uVar6 != '\0') {
      if (DAT_0052e600 != 0) goto LAB_00436b62;
      uVar6 = FUN_00436eca(*param_1,param_4,param_2,uVar7 & 0xff,local_18,local_13c);
      sVar2 = (short)uVar6;
    }
    if ((sVar2 == 0) && (local_18 != 0)) {
      piVar5 = (int *)FUN_0041708d(*param_1);
      if (piVar5 != (int *)0x0) {
        local_c = FUN_004b0376(piVar5,local_14,local_34);
      }
    }
  }
LAB_00436b62:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  FUN_00436faf(local_c,sVar2);
  return;
}


