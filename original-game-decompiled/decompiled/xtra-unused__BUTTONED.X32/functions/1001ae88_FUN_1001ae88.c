
/* ==== FUN_1001ae88 @ 1001ae88 ==== 
 * signature: undefined FUN_1001ae88(void)
 * body: 1001ae88-1001ae9a
 */

int __fastcall FUN_1001ae88(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x20000;
  }
  return iVar1;
}


