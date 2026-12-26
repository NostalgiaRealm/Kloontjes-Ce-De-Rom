
/* ==== FUN_1002004d @ 1002004d ==== 
 * signature: int __fastcall FUN_1002004d(int param_1)
 * body: 1002004d-10020057
 */

int __fastcall FUN_1002004d(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  return iVar1;
}


