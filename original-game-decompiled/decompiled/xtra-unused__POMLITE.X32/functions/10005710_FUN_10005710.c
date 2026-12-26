
/* ==== FUN_10005710 @ 10005710 ==== 
 * signature: undefined4 __stdcall FUN_10005710(int param_1)
 * body: 10005710-1000573b
 */

undefined4 FUN_10005710(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_100055a0(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_10003850(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4));
  }
  return uVar2;
}


