
/* ==== FUN_10009850 @ 10009850 ==== 
 * signature: undefined4 __stdcall FUN_10009850(int param_1)
 * body: 10009850-10009867
 */

undefined4 FUN_10009850(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iVar1 != 0) {
    FUN_10002d30(iVar1);
  }
  return 0;
}


