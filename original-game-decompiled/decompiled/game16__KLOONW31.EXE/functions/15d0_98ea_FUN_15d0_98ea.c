
/* ==== FUN_15d0_98ea @ 15d0:98ea ==== 
 * signature: uint __cdecl16far FUN_15d0_98ea(void)
 * body: 15d0:98ea-15d0:998b
 */

uint __cdecl16far FUN_15d0_98ea(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  uVar5 = 0;
  puVar2 = (undefined4 *)FUN_1498_05da(&local_6);
  uVar1 = *puVar2;
  iVar4 = *(int *)((int)puVar2 + 2);
  while ((iVar4 != 0 && (iVar3 = FUN_1010_0052(uVar1), iVar4 != 0 || iVar3 != 0))) {
    local_4 = iVar4;
    iVar4 = FUN_1050_0082(1,iVar3,iVar4);
    if ((iVar4 != 0) && ((*(int *)(iVar3 + 0x1c) < 0 && (uVar5 < *(byte *)(iVar3 + 0x33))))) {
      uVar5 = (uint)*(byte *)(iVar3 + 0x33);
    }
    puVar2 = (undefined4 *)FUN_1498_0656(&local_6,uVar1);
    uVar1 = *puVar2;
    iVar4 = *(int *)((int)puVar2 + 2);
  }
  if (uVar5 == 0) {
    uVar5 = *(uint *)((int)DAT_1628_2592 + 0x6a);
    if ((int)uVar5 < 1) {
      uVar5 = 1;
    }
    return uVar5;
  }
  return uVar5;
}


