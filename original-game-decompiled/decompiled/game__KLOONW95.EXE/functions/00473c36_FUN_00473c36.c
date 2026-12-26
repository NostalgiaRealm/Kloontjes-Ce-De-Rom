
/* ==== FUN_00473c36 @ 00473c36 ==== 
 * signature: undefined __stdcall FUN_00473c36(int * param_1)
 * body: 00473c36-00473c56
 */

void FUN_00473c36(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_004fbdbd((undefined4 *)*param_1);
  iVar1 = *param_1;
  uVar2 = FUN_005030fa(*(undefined2 *)(iVar1 + 0x12));
  *(undefined2 *)(iVar1 + 0x12) = uVar2;
  return;
}


