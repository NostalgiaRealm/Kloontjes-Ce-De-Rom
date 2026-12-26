
/* ==== FUN_15f0_566a @ 15f0:566a ==== 
 * signature: undefined __stdcall16far FUN_15f0_566a(undefined4 * param_1)
 * body: 15f0:566a-15f0:5680;15f0:5682-15f0:572a;15f0:572c-15f0:5738
 */

void __stdcall16far FUN_15f0_566a(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  ulong local_6;
  
  if (*(int *)0xbcc2 == 3) {
    uVar2 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),4,2);
    if ((char)uVar2 == '\0') {
      return;
    }
    if ((0 < (long)local_6) && ((long)local_6 <= *(long *)((int)*param_1 + 8))) {
      local_6 = local_6 - 1;
      piVar1 = (int *)*(undefined4 *)0xbcb2;
      iVar3 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1);
      local_e = *(undefined4 *)(iVar3 + 0x10);
      uStack_a = *(undefined4 *)(iVar3 + 0x14);
      FUN_1068_033c((byte *)&local_e,unaff_SS);
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      FUN_1058_078a(*(long *)(iVar3 + (int)local_6 * 0x10 + 0x1c),
                    (long *)*(undefined4 *)(iVar3 + (int)local_6 * 0x10 + 0x20));
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1 + (int)local_6 * 0x10;
      *(undefined4 *)(iVar3 + 0x1c) = local_e;
      *(undefined4 *)(iVar3 + 0x20) = uStack_a;
      return;
    }
  }
  FUN_14f0_013c();
  return;
}


