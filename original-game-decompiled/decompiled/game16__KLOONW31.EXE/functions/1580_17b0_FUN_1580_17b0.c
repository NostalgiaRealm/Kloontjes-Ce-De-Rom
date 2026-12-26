
/* ==== FUN_1580_17b0 @ 1580:17b0 ==== 
 * signature: int __cdecl16far FUN_1580_17b0(undefined4 param_1)
 * body: 1580:17b0-1580:181a;1580:181c-1580:1822
 */

int __cdecl16far FUN_1580_17b0(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar1 = *(undefined2 *)(iVar4 + 8);
  uVar2 = *(undefined2 *)(iVar4 + 10);
  if (*(int *)(iVar4 + 0x3e) != 0 || *(int *)(iVar4 + 0x3c) != 0) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x3c) + 0x10);
    uVar6 = (*(code *)*puVar3)();
    if ((int)uVar6 != 1) {
      return (int)uVar6;
    }
    if ((int)((ulong)uVar6 >> 0x10) != 0) {
      return 1;
    }
  }
  if (*(int *)(iVar4 + 0x16) == 0 && *(int *)(iVar4 + 0x14) == 0) {
    return 0;
  }
  iVar4 = FUN_1598_04e4(uVar1,uVar2,
                        (int *)CONCAT22(*(undefined2 *)(iVar4 + 0x16),
                                        (int *)*(undefined2 *)(iVar4 + 0x14)));
  return iVar4;
}


