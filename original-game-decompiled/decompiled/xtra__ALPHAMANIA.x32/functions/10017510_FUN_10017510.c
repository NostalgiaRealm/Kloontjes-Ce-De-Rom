
/* ==== FUN_10017510 @ 10017510 ==== 
 * signature: undefined __stdcall FUN_10017510(undefined4 * param_1, int * param_2)
 * body: 10017510-10017703
 */

void FUN_10017510(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puStack_38;
  undefined4 uStack_30;
  int local_2c [10];
  undefined1 local_4 [4];
  
  FUN_10006180(local_2c,param_2);
  piVar1 = param_1 + 1;
  if (param_1 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_10006810(local_2c,local_2c,piVar1);
  puVar2 = (undefined4 *)(**(code **)*param_1)(local_4);
  iVar3 = FUN_10006400((int)(param_1 + 1));
  iVar4 = FUN_10006400((int)&uStack_30);
  if (iVar3 < iVar4) {
    iVar4 = iVar4 - iVar3;
    do {
      iVar3 = 0;
      if (0 < (int)param_1[0xe]) {
        do {
          *(undefined1 *)(iVar3 + (int)puVar2) = param_2._0_1_;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_1[0xe]);
      }
      puVar2 = (undefined4 *)((int)puVar2 + param_1[0xf]);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar3 = FUN_100063f0(&uStack_30);
  iVar4 = FUN_100063f0(param_1 + 1);
  uVar5 = param_1[0xb] * (iVar3 - iVar4);
  if (uVar5 != 0) {
    iVar3 = FUN_10006400((int)&uStack_30);
    iVar4 = FUN_10006420((int)&uStack_30);
    if (iVar3 < iVar4) {
      iVar4 = iVar4 - iVar3;
      puVar8 = puVar2;
      do {
        if (0 < (int)uVar5) {
          puVar9 = puVar8;
          for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = CONCAT22(CONCAT11(param_2._0_1_,param_2._0_1_),
                               CONCAT11(param_2._0_1_,param_2._0_1_));
            puVar9 = puVar9 + 1;
          }
          for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar9 = param_2._0_1_;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        puVar8 = (undefined4 *)((int)puVar8 + param_1[0xf]);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  iVar4 = FUN_10006410((int)(param_1 + 1));
  iVar6 = FUN_10006410((int)&uStack_30);
  iVar3 = param_1[0xb];
  uVar5 = iVar3 * (iVar4 - iVar6);
  iVar4 = FUN_10006410((int)&uStack_30);
  iVar6 = FUN_100063f0(param_1 + 1);
  puStack_38 = (undefined4 *)((int)puVar2 + (iVar4 - iVar6) * iVar3);
  if (uVar5 != 0) {
    iVar3 = FUN_10006400((int)&uStack_30);
    iVar4 = FUN_10006420((int)&uStack_30);
    if (iVar3 < iVar4) {
      iVar4 = iVar4 - iVar3;
      do {
        if (0 < (int)uVar5) {
          puVar8 = puStack_38;
          for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar8 = CONCAT22(CONCAT11(param_2._0_1_,param_2._0_1_),
                               CONCAT11(param_2._0_1_,param_2._0_1_));
            puVar8 = puVar8 + 1;
          }
          for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar8 = param_2._0_1_;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        puStack_38 = (undefined4 *)((int)puStack_38 + param_1[0xf]);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  iVar3 = FUN_10006420((int)&uStack_30);
  iVar4 = FUN_10006400((int)&uStack_30);
  puVar2 = (undefined4 *)((iVar3 - iVar4) * param_1[0xf] + (int)puVar2);
  iVar3 = FUN_10006420((int)&uStack_30);
  iVar4 = FUN_10006420((int)(param_1 + 1));
  if (iVar3 < iVar4) {
    iVar4 = iVar4 - iVar3;
    do {
      iVar3 = 0;
      if (0 < (int)param_1[0xe]) {
        do {
          *(undefined1 *)(iVar3 + (int)puVar2) = param_2._0_1_;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_1[0xe]);
      }
      puVar2 = (undefined4 *)((int)puVar2 + param_1[0xf]);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_10006210();
  return;
}


