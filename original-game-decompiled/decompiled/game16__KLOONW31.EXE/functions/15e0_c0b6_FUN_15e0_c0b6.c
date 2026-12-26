
/* ==== FUN_15e0_c0b6 @ 15e0:c0b6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_c0b6(int param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
 * body: 15e0:c0b6-15e0:c23a
 */

void __stdcall16far
FUN_15e0_c0b6(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  uint *puVar9;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int iStack_8;
  uint *puStack_6;
  undefined2 local_4;
  
  local_4 = (uint)(byte)local_4;
  if (param_5 != 0 || param_4 != (undefined4 *)0x0) {
    iStack_8 = (int)param_3;
    iVar1 = iStack_8;
    puStack_6 = (uint *)((ulong)param_3 >> 0x10);
    puVar2 = puStack_6;
    puStack_6 = (uint *)((int)puStack_6 + -1);
    puVar4 = (undefined4 *)FUN_1498_0656(&local_c,CONCAT22(puStack_6,iStack_8));
    iVar6 = *(int *)((int)puVar4 + 2);
    iStack_8 = (int)*puVar4;
    puStack_6 = (uint *)((ulong)*puVar4 >> 0x10);
    while( true ) {
      if ((iVar6 == 0) ||
         ((param_1 <= iStack_8 && ((iStack_8 != param_1 || (param_2 < (int)puStack_6))))))
      goto LAB_15e0_c146;
      uVar8 = FUN_15e0_d0a4('\x01',CONCAT22(puStack_6,iStack_8));
      if ((int)((ulong)uVar8 >> 0x10) != 0 || (int)uVar8 != 0) break;
      puVar4 = (undefined4 *)FUN_1498_0656(&local_c,CONCAT22(puStack_6,iStack_8));
      iVar6 = *(int *)((int)puVar4 + 2);
      iStack_8 = (int)*puVar4;
      puStack_6 = (uint *)((ulong)*puVar4 >> 0x10);
    }
    local_4 = 0x100;
LAB_15e0_c146:
    if (local_4._1_1_ != '\0') {
      uVar7 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar6 = (int)*param_4;
      puVar5 = (uint *)*(int *)(iVar6 + 4);
      local_4 = *(int *)(iVar6 + 6);
      if (local_4 == 0 && puVar5 == (uint *)0x0) {
        puVar9 = FUN_11f0_0cd8(1);
        local_4 = (uint)((ulong)puVar9 >> 0x10);
        puVar5 = (uint *)puVar9;
        if (puVar9 == (uint *)0x0) {
          return;
        }
        FUN_11b8_1d42(0,(long *)puVar9,(undefined4 *)CONCAT22(param_5,param_4));
      }
      FUN_15e0_bdaa(param_4,param_5);
      iStack_8 = (int)puVar2 + -1;
      local_a = iVar1;
      puVar4 = (undefined4 *)FUN_1498_0656(&local_e,CONCAT22(iStack_8,iVar1));
      iVar6 = *(int *)((int)puVar4 + 2);
      local_a = (int)*puVar4;
      iStack_8 = (int)((ulong)*puVar4 >> 0x10);
      puVar3 = puVar5;
      puVar2 = puStack_6;
      while ((puStack_6 = puVar3, iVar6 != 0 &&
             ((local_a < param_1 ||
              ((puVar2 = puStack_6, local_a == param_1 && (iStack_8 <= param_2))))))) {
        FUN_15e0_d3b8(CONCAT22(iStack_8,local_a),(int *)CONCAT22(local_4,puVar5));
        puVar4 = (undefined4 *)FUN_1498_0656(&local_e,CONCAT22(iStack_8,local_a));
        iVar6 = *(int *)((int)puVar4 + 2);
        local_a = (int)*puVar4;
        puVar3 = puStack_6;
        puVar2 = puStack_6;
        iStack_8 = (int)((ulong)*puVar4 >> 0x10);
      }
      puStack_6 = puVar2;
      if (*(long *)((int)*(undefined4 *)puVar5 + 8) == 0) {
        FUN_1058_0774((long *)CONCAT22(local_4,puVar5));
        FUN_11b8_1d42(0,(long *)0x0,(undefined4 *)CONCAT22(param_5,param_4));
      }
      FUN_15e0_c338((undefined4 *)CONCAT22(param_5,param_4));
    }
  }
  return;
}


