
/* ==== FUN_13d0_07f2 @ 13d0:07f2 ==== 
 * signature: long __stdcall16far FUN_13d0_07f2(void)
 * body: 13d0:07f2-13d0:0896
 */

long __stdcall16far FUN_13d0_07f2(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long local_e;
  long local_6;
  
  local_e = 0;
  puVar2 = (undefined4 *)FUN_1050_0000((undefined2 *)&local_6,10);
  uVar1 = *puVar2;
  iVar5 = *(int *)((int)puVar2 + 2);
  while (iVar5 != 0) {
    iVar3 = FUN_1010_0052(uVar1);
    uVar4 = FUN_13d0_0000(iVar3,iVar5);
    if ((char)uVar4 != '\0') {
      local_6 = *(long *)(iVar3 + 0x26);
      uVar6 = FUN_1040_06dc(0,0,0x10,uVar1);
      if ((int)((ulong)uVar6 >> 0x10) != 0 || (int)uVar6 != 0) {
        local_e = local_e + local_6;
      }
    }
    puVar2 = (undefined4 *)FUN_1498_0700((undefined2 *)&local_6,10,uVar1);
    uVar1 = *puVar2;
    iVar5 = *(int *)((int)puVar2 + 2);
  }
  return local_e;
}


