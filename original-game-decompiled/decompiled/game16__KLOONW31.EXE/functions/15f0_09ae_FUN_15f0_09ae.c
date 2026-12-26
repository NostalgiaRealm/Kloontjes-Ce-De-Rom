
/* ==== FUN_15f0_09ae @ 15f0:09ae ==== 
 * signature: undefined __stdcall16far FUN_15f0_09ae(undefined4 * param_1)
 * body: 15f0:09ae-15f0:0a39
 */

void __stdcall16far FUN_15f0_09ae(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  ulong local_6;
  
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),4,2);
  if ((char)uVar1 != '\0') {
    if (((long)local_6 < 1) || (*(long *)((int)*param_1 + 8) < (long)local_6)) {
      FUN_14f0_013c();
    }
    else {
      local_6 = local_6 - 1;
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      FUN_1058_078a(*(long *)(iVar2 + (int)local_6 * 8 + 0x14),
                    (long *)*(undefined4 *)(iVar2 + (int)local_6 * 8 + 0x18));
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      FUN_10c8_0122(local_6,(undefined4 *)param_1,uVar4);
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      if (*(long *)(iVar2 + 8) <= *(long *)(iVar2 + 0xc) >> 1) {
        FUN_1120_082c((undefined4 *)param_1,uVar4);
        return;
      }
    }
  }
  return;
}


