
/* ==== FUN_10024078 @ 10024078 ==== 
 * signature: int __fastcall FUN_10024078(int param_1)
 * body: 10024078-1002408d
 */

int __fastcall FUN_10024078(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x88) + 0x20000;
  }
  return iVar1;
}


