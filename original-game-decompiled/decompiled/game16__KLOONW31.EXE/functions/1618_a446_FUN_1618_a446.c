
/* ==== FUN_1618_a446 @ 1618:a446 ==== 
 * signature: undefined4 __stdcall16far FUN_1618_a446(undefined4 param_1)
 * body: 1618:a446-1618:a488
 */

undefined4 __stdcall16far FUN_1618_a446(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0xe) != 0 || *(int *)(iVar2 + 0xc) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0xc) + 4);
    (*(code *)*puVar1)();
  }
  return CONCAT22(*(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 0xc));
}


