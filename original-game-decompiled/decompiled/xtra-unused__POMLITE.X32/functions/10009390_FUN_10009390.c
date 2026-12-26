
/* ==== FUN_10009390 @ 10009390 ==== 
 * signature: int __fastcall FUN_10009390(int param_1)
 * body: 10009390-100093a2
 */

int __fastcall FUN_10009390(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 0x24);
    iVar1 = *(int *)(param_1 + 0x24);
  }
  return param_1;
}


