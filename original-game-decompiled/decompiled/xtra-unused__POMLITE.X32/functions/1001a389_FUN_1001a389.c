
/* ==== FUN_1001a389 @ 1001a389 ==== 
 * signature: int __fastcall FUN_1001a389(int param_1)
 * body: 1001a389-1001a39e
 */

int __fastcall FUN_1001a389(int param_1)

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


