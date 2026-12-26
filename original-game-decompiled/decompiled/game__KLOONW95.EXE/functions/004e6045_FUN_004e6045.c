
/* ==== FUN_004e6045 @ 004e6045 ==== 
 * signature: undefined __stdcall FUN_004e6045(undefined4 param_1, int param_2)
 * body: 004e6045-004e607c
 */

void FUN_004e6045(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_3c [56];
  
  iVar1 = FUN_004e607d(param_1,(int)local_3c);
  if (iVar1 != 0) {
    if (param_2 == -1) {
      param_2 = 0;
    }
    *(int *)(iVar1 + 0x5156) = param_2;
    FUN_004e60b2(param_1,(int)local_3c);
  }
  return;
}


