
/* ==== FUN_1130_0cba @ 1130:0cba ==== 
 * signature: undefined2 __cdecl16far FUN_1130_0cba(void)
 * body: 1130:0cba-1130:0d44
 */

undefined2 __cdecl16far FUN_1130_0cba(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  long local_a;
  undefined2 local_6;
  int local_4;
  
  local_a = 0;
  local_a._0_2_ = 0;
  if (DAT_1628_2592 != 0) {
    puVar2 = (undefined4 *)FUN_1050_0000(&local_6,10);
    uVar1 = *puVar2;
    iVar5 = *(int *)((int)puVar2 + 2);
    while (iVar5 != 0) {
      iVar3 = FUN_1010_0052(uVar1);
      local_4 = iVar5;
      uVar4 = FUN_13d0_0000(iVar3,iVar5);
      if ((char)uVar4 != '\0') {
        local_a = local_a + *(long *)(iVar3 + 0x26);
      }
      puVar2 = (undefined4 *)FUN_1498_0700(&local_6,10,uVar1);
      uVar1 = *puVar2;
      iVar5 = *(int *)((int)puVar2 + 2);
    }
  }
  return (undefined2)local_a;
}


