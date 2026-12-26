
/* ==== FUN_00425218 @ 00425218 ==== 
 * signature: undefined4 __stdcall FUN_00425218(int param_1, int param_2, char param_3)
 * body: 00425218-00425434
 */

undefined4 FUN_00425218(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int *piVar5;
  undefined2 uVar6;
  undefined2 extraout_var_03;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_38 [3];
  byte local_2c;
  undefined2 local_2a;
  int local_28;
  uint *local_24;
  uint local_20;
  void *local_1c;
  undefined4 *local_18;
  uint local_14;
  int *local_10;
  int local_c;
  short local_6;
  
  local_6 = 0;
  if (param_3 == '\0') {
    FUN_004df435(*(int *)(param_1 + 0xe),(int *)&local_24,&local_20);
    local_1c = (void *)FUN_005038de(local_24);
  }
  local_10 = (int *)(param_1 + 0x16);
  piVar5 = *(int **)(param_2 + 0x16);
  piVar5[2] = *(int *)(*local_10 + 8);
  local_c = 3;
  if (3 < *(int *)(*local_10 + 8)) {
    do {
      local_18 = (undefined4 *)FUN_004259cb(param_1,local_c);
      puVar4 = local_18;
      puVar8 = local_38;
      for (iVar7 = 5; iVar2 = local_28, uVar1 = local_38[0], iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
      }
      if ((*(byte *)(local_18 + 3) & 4) == 0) {
        FUN_0042477c(param_2,local_c);
        if ((local_2c & 0x10) == 0) {
          if ((iVar2 == 0) || ((local_2c & 2) != 0)) {
            if (local_18[2] == -1) {
              FUN_00424b9e(param_2,uVar1);
            }
            else {
              piVar5 = (int *)FUN_00424b9e(param_2,uVar1);
              local_6 = *(short *)(param_2 + 0x80);
              if (local_6 != 0) goto LAB_00425417;
              if (param_3 == '\0') {
                piVar5 = (int *)FUN_004257e3(param_2,(int)piVar5,-1);
                local_6 = (short)piVar5;
                *(short *)(param_2 + 0x80) = local_6;
                if (local_6 != 0) goto LAB_00425417;
                FUN_004264a9(param_1,local_c);
                sVar3 = local_6;
                do {
                  local_6 = sVar3;
                  local_14 = local_20;
                  local_6 = FUN_00426644(param_1,local_1c,&local_14,'\x01');
                  piVar5 = (int *)CONCAT22(extraout_var_00,local_6);
                  if (local_6 != 0) goto LAB_00425417;
                  local_6 = FUN_00425835(param_2,local_1c,local_14);
                  piVar5 = (int *)CONCAT22(extraout_var_01,local_6);
                  if (local_6 != 0) goto LAB_00425417;
                  sVar3 = 0;
                } while (0 < (int)local_14);
                local_6 = FUN_0042595a(param_2);
                piVar5 = (int *)CONCAT22(extraout_var_02,local_6);
                if (local_6 != 0) goto LAB_00425417;
                FUN_00426c37(param_1,8);
              }
            }
          }
          else {
            FUN_00424c12(param_2,iVar2,uVar1);
            local_6 = FUN_00426492(param_2);
            piVar5 = (int *)CONCAT22(extraout_var,local_6);
            if (local_6 != 0) goto LAB_00425417;
          }
        }
        else {
          FUN_00424c64(param_2,iVar2,uVar1);
        }
        iVar7 = FUN_004259cb(param_2,local_c);
        *(int *)(iVar7 + 0x10) = iVar2;
        *(undefined2 *)(iVar7 + 0xe) = local_2a;
        if ((local_2c & 2) != 0) {
          *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) | 2;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_004259cb(param_2,local_c);
        FUN_00424756(puVar4);
      }
      local_c = local_c + 1;
      piVar5 = local_10;
    } while (local_c < *(int *)(*local_10 + 8));
  }
  if (local_6 == 0) {
    piVar5 = *(int **)(param_2 + 0x16);
    iVar7 = piVar5[2];
    while (iVar7 = iVar7 + -1, 2 < iVar7) {
      piVar5 = (int *)FUN_004259cb(param_2,iVar7);
      if (*piVar5 == 0x66726565) {
        piVar5 = (int *)FUN_0042477c(param_2,iVar7);
      }
    }
  }
LAB_00425417:
  uVar6 = (undefined2)((uint)piVar5 >> 0x10);
  if (param_3 == '\0') {
    FUN_004df475(*(int *)(param_1 + 0xe));
    uVar6 = extraout_var_03;
  }
  return CONCAT22(uVar6,local_6);
}


