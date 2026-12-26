
/* ==== FUN_004b6af9 @ 004b6af9 ==== 
 * signature: undefined __stdcall FUN_004b6af9(int * param_1)
 * body: 004b6af9-004b6b3f
 */

void FUN_004b6af9(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x34) != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
    FUN_004b65c5(iVar1);
    FUN_004b657f(param_1);
    if (DAT_0052adb8 == DAT_0052a358) {
      *(undefined4 *)(*param_1 + 0x38) = DAT_0052a35c;
    }
    else {
      *(undefined4 *)(*param_1 + 0x38) = DAT_0052a3e0;
    }
  }
  return;
}


