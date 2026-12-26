
/* ==== FUN_10003a70 @ 10003a70 ==== 
 * signature: int __fastcall FUN_10003a70(int param_1)
 * body: 10003a70-10003a89
 */

int __fastcall FUN_10003a70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 < 0) {
    iVar1 = (*(int *)(param_1 + 0x28) * iVar1) / -100;
  }
  return iVar1;
}


