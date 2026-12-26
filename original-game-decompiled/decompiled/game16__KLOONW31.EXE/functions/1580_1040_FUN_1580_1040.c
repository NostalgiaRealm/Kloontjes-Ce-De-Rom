
/* ==== FUN_1580_1040 @ 1580:1040 ==== 
 * signature: undefined4 __stdcall16far FUN_1580_1040(undefined4 param_1)
 * body: 1580:1040-1580:1082
 */

undefined4 __stdcall16far FUN_1580_1040(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x16) != 0 || *(int *)(iVar2 + 0x14) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x14) + 4);
    (*(code *)*puVar1)();
  }
  return CONCAT22(*(undefined2 *)(iVar2 + 0x16),*(undefined2 *)(iVar2 + 0x14));
}


