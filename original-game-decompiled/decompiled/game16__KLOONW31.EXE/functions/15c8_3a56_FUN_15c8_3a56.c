
/* ==== FUN_15c8_3a56 @ 15c8:3a56 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_3a56(int param_1, int * param_2, undefined4 param_3)
 * body: 15c8:3a56-15c8:3a80;15c8:3a82-15c8:3ad8;15c8:3ada-15c8:3b1f
 */

undefined4 __stdcall16far FUN_15c8_3a56(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 local_c;
  undefined4 local_a;
  uint *local_6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  piVar5 = (int *)param_2;
  uVar4 = 0;
  local_c = 0;
  if ((*param_2 == 0x65) && (piVar5[1] == 0)) {
    if (piVar5[3] == 0) {
      if (piVar5[2] == 0x246) {
        local_a._0_2_ = 0x2f20;
      }
      else {
        if (piVar5[2] != 0x24b) goto LAB_15c8_3a99;
        local_a._0_2_ = 0x2f31;
      }
      local_a = CONCAT22((uint *)&UINT_1628_1620,(undefined2)local_a);
      local_6 = FUN_1608_b536((undefined2 *)0x0,0,local_a,param_3);
      uVar2 = (uint)((ulong)local_6 >> 0x10);
      uVar3 = uVar2 | (uint)(uint *)local_6;
      if (uVar3 != 0) {
        if (param_1 == 2) {
          *(uint **)(piVar5 + 4) = local_6;
          local_6 = (uint *)0x0;
        }
        else if (param_1 == 3) {
          iVar1 = FUN_1610_a628(0,(undefined4 *)(uint *)local_6,uVar2);
          piVar5[4] = iVar1;
          piVar5[5] = uVar3;
        }
      }
      if (local_6 != (uint *)0x0) {
        FUN_1058_0774((long *)local_6);
      }
      goto LAB_15c8_3b15;
    }
LAB_15c8_3a99:
    uVar4 = 0xbbc;
  }
  else {
    uVar4 = 0xbbb;
  }
  local_c = 0x8004;
LAB_15c8_3b15:
  return CONCAT22(local_c,uVar4);
}


