
/* ==== FUN_15d0_06ca @ 15d0:06ca ==== 
 * signature: undefined __stdcall16far FUN_15d0_06ca(long param_1, int param_2, undefined2 param_3)
 * body: 15d0:06ca-15d0:0808;15d0:080a-15d0:082a
 */

void __stdcall16far FUN_15d0_06ca(long param_1,int param_2,undefined2 param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  ulong *puVar6;
  undefined4 uVar7;
  undefined2 local_10;
  undefined4 local_a;
  undefined4 local_6;
  
  local_10 = 0;
  local_6 = param_1;
  if (param_1 == 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_2 + 0x16);
    local_6 = *(long *)(iVar3 + 8);
    param_1 = local_6 + 1;
    local_a = *(long *)(iVar3 + 4) >> 1;
    if (local_a < *(long *)(param_2 + 0x1a)) {
      local_a = *(long *)(param_2 + 0x1a);
    }
    local_6 = local_6 + local_a;
  }
  iVar3 = local_6._2_2_;
  if (local_6 < *(long *)(param_2 + 0x1a)) {
    local_6 = *(long *)(param_2 + 0x1a);
    iVar3 = *(int *)(param_2 + 0x1c);
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_2 + 0x16);
  puVar1 = (uint *)(iVar4 + 4);
  iVar2 = (uint)local_6 - *puVar1;
  iVar3 = (iVar3 - *(int *)(iVar4 + 6)) - (uint)((uint)local_6 < *puVar1);
  local_a = CONCAT22(iVar3,iVar2);
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_1010_0404();
    while( true ) {
      puVar6 = FUN_1078_02d4(3,(local_6 / 0xccb + local_6) * 0x14 + 0x18,
                             (ulong *)(ulong *)*(undefined4 *)(param_2 + 0x12),
                             (int)((ulong)*(undefined4 *)(param_2 + 0x12) >> 0x10));
      local_10 = DAT_1628_11b2;
      uVar7 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_2 + 0x12));
      *(undefined2 *)(param_2 + 0x16) = (int)uVar7;
      *(undefined2 *)(param_2 + 0x18) = (int)((ulong)uVar7 >> 0x10);
      if ((int)((ulong)puVar6 >> 0x10) != 0 || (ulong *)puVar6 != (ulong *)0x0) break;
      if (local_a < 1) goto LAB_15d0_081a;
      local_a = local_a >> 1;
      local_6 = local_a + *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 4);
      if (local_6 < param_1) {
        local_6 = param_1;
      }
    }
    *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 4) = local_6;
  }
LAB_15d0_081a:
  *(undefined2 *)(param_2 + 0x80) = local_10;
  return;
}


