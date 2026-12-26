
/* ==== FUN_0048f033 @ 0048f033 ==== 
 * signature: undefined __stdcall FUN_0048f033(int * param_1, short param_2, char param_3, undefined4 * param_4)
 * body: 0048f033-0048f0a1
 */

void FUN_0048f033(int *param_1,short param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  byte local_110 [264];
  int *local_8;
  
  FUN_0048efba(param_1,(int *)&local_8);
  if (DAT_00534a02 == 0) {
    if (param_2 == 1) {
      if (param_3 == '\0') {
        FUN_0049a615(local_8,local_110);
        FUN_004821f1(param_4,local_110);
      }
    }
    else if ((param_2 == 2) && (param_3 == '\0')) {
      iVar1 = FUN_0049a601(local_8);
      param_4[1] = iVar1;
    }
  }
  return;
}


