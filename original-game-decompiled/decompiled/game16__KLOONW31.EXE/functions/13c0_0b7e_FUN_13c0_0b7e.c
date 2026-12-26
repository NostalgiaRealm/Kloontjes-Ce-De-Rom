
/* ==== FUN_13c0_0b7e @ 13c0:0b7e ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_0b7e(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:0b7e-13c0:0c9d
 */

undefined2 __stdcall16far FUN_13c0_0b7e(undefined4 *param_1,undefined2 param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long local_10;
  undefined4 local_c;
  undefined1 local_7;
  long local_6;
  
  local_7 = 0;
  uVar2 = FUN_15c0_aa88((long *)CONCAT22(unaff_SS,&local_10));
  uVar4 = (ulong)uVar2;
  if (uVar2 == 0) {
    return 1;
  }
  if ((local_10 != 0x211) && (local_10 != 0x20d)) goto LAB_13c0_0c96;
  iVar3 = FUN_15c0_aa88((undefined4 *)CONCAT22(unaff_SS,&local_c));
  if (iVar3 == 0) {
    local_c = 0;
  }
  if (*(char *)((int)*param_1 + 0x50) == '\0') {
    if (*(long *)((int)*param_1 + 0x1e) == 0) {
      iVar3 = FUN_15c0_aa88((long *)CONCAT22(unaff_SS,&local_6));
      if (iVar3 == 0) {
        local_6 = 0;
      }
    }
    else {
      local_6 = FUN_15c0_a9b6(*(long *)((int)*param_1 + 0x1e));
    }
    uVar4 = local_6 - 1;
    if (local_c < (long)uVar4) goto LAB_13c0_0c91;
LAB_13c0_0c36:
    uVar4 = CONCAT31((int3)(uVar4 >> 8),1);
  }
  else {
    if (*(long *)((int)*param_1 + 0x1a) == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_15c0_a9b6(*(long *)((int)*param_1 + 0x1a));
    }
    uVar1 = lVar5 + 1;
    uVar4 = uVar1 & 0xffff;
    iVar3 = (int)(uVar1 >> 0x10);
    if ((local_c._2_2_ <= iVar3) && ((local_c._2_2_ < iVar3 || ((uint)local_c <= (uint)uVar1))))
    goto LAB_13c0_0c36;
LAB_13c0_0c91:
    uVar4 = uVar4 & 0xffffff00;
  }
  local_7 = (undefined1)uVar4;
LAB_13c0_0c96:
  return (int)CONCAT31((int3)(uVar4 >> 8),local_7);
}


