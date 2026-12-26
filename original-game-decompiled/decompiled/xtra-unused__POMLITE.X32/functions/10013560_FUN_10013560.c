
/* ==== FUN_10013560 @ 10013560 ==== 
 * signature: int __fastcall FUN_10013560(int param_1)
 * body: 10013560-10013572
 */

int __fastcall FUN_10013560(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x30) + 0x20000;
  }
  return iVar1;
}


