
/* ==== FUN_100093e0 @ 100093e0 ==== 
 * signature: undefined4 __stdcall FUN_100093e0(int param_1)
 * body: 100093e0-1000940b
 */

undefined4 FUN_100093e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_10009270(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_10005650(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4));
  }
  return uVar2;
}


