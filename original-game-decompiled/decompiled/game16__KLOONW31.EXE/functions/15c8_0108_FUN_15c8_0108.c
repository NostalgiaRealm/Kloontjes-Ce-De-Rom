
/* ==== FUN_15c8_0108 @ 15c8:0108 ==== 
 * signature: undefined __stdcall16far FUN_15c8_0108(int param_1, int param_2)
 * body: 15c8:0108-15c8:0280
 */

void __stdcall16far FUN_15c8_0108(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  iVar5 = param_2 * 0x18;
  puVar2 = (undefined4 *)
           *(undefined4 *)
            (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar5 + 8) * 0x168 + *DAT_1628_0bea +
            -0x14c);
  FUN_1158_0098((long)param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  iVar8 = DAT_1628_11b2;
  local_4 = DAT_1628_11b2;
  if (DAT_1628_11b2 != 0) {
    *(int *)0x4656 = DAT_1628_11b2;
  }
  if (*(int *)0x4656 == 0) {
    local_a = *(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar5 + 8) * 0x168 +
                       *DAT_1628_0bea + 0xe);
    iVar9 = local_a;
    iVar4 = local_a;
    if (param_1 < local_a) {
      for (; local_4 = iVar4, param_1 < iVar9; iVar9 = iVar9 + -1) {
        puVar6 = FUN_1010_0000(&local_e,iVar9,param_2);
        local_8 = *puVar6;
        FUN_15c8_0000((int)local_8,(uint)((ulong)local_8 >> 0x10));
        iVar4 = local_4;
        iVar8 = local_4;
      }
      uVar3 = *(undefined4 *)
               *(undefined4 *)
                ((int)*(undefined4 *)DAT_1628_0bea +
                 *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar5 + 8) * 0x168 + -0x14c);
      uVar10 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar9 = (int)uVar3;
      *(int *)(iVar9 + 8) = param_1 + 1;
      *(int *)(iVar9 + 10) = param_1 + 1 >> 0xf;
      puVar2 = (undefined4 *)
               *(undefined4 *)
                ((int)*(undefined4 *)DAT_1628_0bea +
                 *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar5 + 8) * 0x168 + -0x14c);
      local_4 = iVar8;
      FUN_1120_082c((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    FUN_11a8_02aa(CONCAT22(param_2,param_1));
    puVar2 = (undefined4 *)
             *(undefined4 *)
              ((int)*(undefined4 *)DAT_1628_0bea +
               *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar5 + 8) * 0x168 + -0x14c);
    uVar10 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
    puVar7 = (undefined2 *)((int)*puVar2 + local_a * 2 + 0x1e);
    if (local_a + 1 <= param_1) {
      for (iVar8 = (param_1 - (local_a + 1)) + 1; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar1 = 0;
      }
    }
  }
  return;
}


