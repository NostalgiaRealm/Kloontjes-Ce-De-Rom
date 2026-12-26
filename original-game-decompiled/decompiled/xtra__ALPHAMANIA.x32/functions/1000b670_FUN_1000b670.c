
/* ==== FUN_1000b670 @ 1000b670 ==== 
 * signature: undefined4 __stdcall FUN_1000b670(int param_1)
 * body: 1000b670-1000b6ba
 */

undefined4 FUN_1000b670(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(void **)(iVar1 + 0x2c) != (void *)0x0) {
    FUN_10006c80(*(void **)(iVar1 + 0x2c),(int *)(iVar1 + 0x3c),(int *)(iVar1 + 0x38));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x30), iVar1 != 0)) {
    FUN_1000b1a0(param_1,(int *)(iVar1 + 4));
  }
  return 0;
}


