
/* ==== FUN_10016927 @ 10016927 ==== 
 * signature: int __fastcall FUN_10016927(int param_1)
 * body: 10016927-10016931
 */

int __fastcall FUN_10016927(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  return iVar1;
}


