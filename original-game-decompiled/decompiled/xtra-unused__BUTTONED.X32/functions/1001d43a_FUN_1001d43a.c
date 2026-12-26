
/* ==== FUN_1001d43a @ 1001d43a ==== 
 * signature: undefined4 __stdcall FUN_1001d43a(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1001d43a-1001d496
 */

undefined4 FUN_1001d43a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  SetErrorMode(0x8001);
  iVar1 = FUN_1001c5f5();
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  iVar1 = FUN_1001c5f5();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = param_1;
    *(undefined4 *)(iVar1 + 100) = param_2;
    *(undefined4 *)(iVar1 + 0x68) = param_3;
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    FUN_1001d4c7(iVar1);
  }
  iVar1 = FUN_1001c5f5();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    FUN_1001723e();
  }
  return 1;
}


