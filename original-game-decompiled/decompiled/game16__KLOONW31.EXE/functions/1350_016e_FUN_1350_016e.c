
/* ==== FUN_1350_016e @ 1350:016e ==== 
 * signature: uint __stdcall16far FUN_1350_016e(int * param_1, undefined4 * param_2)
 * body: 1350:016e-1350:020a;1350:020c-1350:02da
 */

uint __stdcall16far FUN_1350_016e(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int *piVar7;
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  undefined2 local_c;
  uint local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  piVar7 = (int *)*param_2;
  uVar6 = (undefined2)((ulong)piVar7 >> 0x10);
  piVar3 = (int *)piVar7;
  uVar1 = *piVar7 - 10U >> 2;
  if (uVar1 == 0) {
    *param_1 = 0;
  }
  else {
    if ((piVar3[uVar1 * 2 + 4] == piVar3[6]) && (piVar3[uVar1 * 2 + 3] == piVar3[5])) {
      local_e = 0;
    }
    else {
      local_e = 1;
    }
    iVar2 = FUN_1078_031e((ulong)(((local_e != 0) + uVar1) * 4),2);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = *param_1;
      uVar6 = 0x1778;
      piVar7 = (int *)GLOBALLOCK();
      piVar3 = (int *)piVar7;
      local_c = 0;
      if (uVar1 != 0) {
        local_4 = 0;
        iVar5 = 0;
        local_10 = uVar1;
        local_a = uVar1;
        local_8._0_2_ = piVar3;
        do {
          local_8._2_2_ = (undefined2)((ulong)piVar7 >> 0x10);
          piVar4 = (int *)piVar7;
          local_12 = *(int *)((int)*param_2 + iVar5 + 0xc);
          local_14 = *(int *)((int)*param_2 + iVar5 + 10);
          if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
            uVar6 = 0x1360;
            FUN_1360_058a((int *)CONCAT22(unaff_SS,&local_14),(int *)CONCAT22(unaff_SS,&local_12));
          }
          *piVar4 = local_12;
          piVar3 = piVar4 + 2;
          piVar7 = (int *)CONCAT22(local_8._2_2_,piVar3);
          piVar4[1] = local_14;
          iVar5 = iVar5 + 4;
          local_a = local_a - 1;
        } while (local_a != 0);
        local_a = 0;
        uVar1 = local_10;
        piVar7 = (int *)CONCAT22(local_8._2_2_,(int *)local_8);
      }
      if (local_e != 0) {
        local_12 = *(int *)((int)*param_2 + 0xc);
        local_14 = *(int *)((int)*param_2 + 10);
        if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
          uVar6 = 0x1360;
          local_8 = piVar7;
          FUN_1360_058a((int *)CONCAT22(unaff_SS,&local_14),(int *)CONCAT22(unaff_SS,&local_12));
          piVar7 = local_8;
        }
        local_8._2_2_ = (undefined2)((ulong)piVar7 >> 0x10);
        *piVar3 = local_12;
        piVar3[1] = local_14;
        uVar1 = uVar1 + 1;
      }
      local_8 = piVar7;
      GLOBALUNLOCK(uVar6,*param_1,iVar2);
    }
  }
  return uVar1;
}


