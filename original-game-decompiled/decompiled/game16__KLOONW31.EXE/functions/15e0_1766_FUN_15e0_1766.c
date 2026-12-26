
/* ==== FUN_15e0_1766 @ 15e0:1766 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_1766(undefined4 param_1)
 * body: 15e0:1766-15e0:17f2;15e0:17f4-15e0:17f8;15e0:17fa-15e0:180d
 */

undefined4 __stdcall16far FUN_15e0_1766(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_6 = 0;
  local_4 = 0;
  if ((*(long *)(iVar2 + 0x18) == 0) || (*(long *)(iVar2 + 0x24) == 0)) {
    local_6 = 0x50;
    local_4 = 0x8004;
    goto LAB_15e0_1803;
  }
  if (*(int *)(iVar2 + 0x26) == 0) {
    if (*(int *)(iVar2 + 0x24) == 1) {
      if (*(long *)(iVar2 + 0x1c) != -1) {
        iVar1 = FUN_1080_0bd0((long *)*(undefined4 *)(iVar2 + 0x18));
joined_r0x15e017b0:
        local_6 = 0;
        if (iVar1 != 0) {
          local_6 = 0x53;
          goto LAB_15e0_17dd;
        }
      }
    }
    else if ((*(int *)(iVar2 + 0x24) == 2) && (local_6 = 0, *(long *)(iVar2 + 0x1c) != -1)) {
      iVar1 = FUN_1410_04b2((long *)*(undefined4 *)(iVar2 + 0x18));
      if (iVar1 != 0xd2) goto joined_r0x15e017b0;
      local_6 = 0x58;
LAB_15e0_17dd:
      local_4 = 0x8004;
    }
  }
  *(undefined4 *)(iVar2 + 0x24) = 0;
LAB_15e0_1803:
  return CONCAT22(local_4,local_6);
}


