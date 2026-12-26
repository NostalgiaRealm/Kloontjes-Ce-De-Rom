
/* ==== FUN_0041ada7 @ 0041ada7 ==== 
 * signature: undefined __stdcall FUN_0041ada7(undefined4 param_1, undefined2 * param_2)
 * body: 0041ada7-0041ade9
 */

void FUN_0041ada7(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_0040aab1(param_2,0xd);
  FUN_0040aab1(param_2 + 0x22,4);
  uVar2 = FUN_005030cf(*(undefined4 *)(param_2 + 0x1a));
  *(undefined4 *)(param_2 + 0x1a) = uVar2;
  uVar1 = FUN_005030fa(param_2[0x1c]);
  param_2[0x1c] = uVar1;
  uVar1 = FUN_005030fa(param_2[0x1d]);
  param_2[0x1d] = uVar1;
  return;
}


