
/* ==== FUN_1618_c5b6 @ 1618:c5b6 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_c5b6(int param_1, undefined2 param_2)
 * body: 1618:c5b6-1618:c5fd
 */

undefined2 __cdecl16far FUN_1618_c5b6(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int in_DX;
  
  FUN_1618_c5fe(CONCAT22(param_2,param_1));
  puVar1 = FUN_1588_13e6((undefined4 *)*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 0x14) = puVar1;
  *(int *)(param_1 + 0x16) = in_DX;
  if (in_DX == 0 && *(int *)(param_1 + 0x14) == 0) {
    return 2;
  }
  return 0;
}


