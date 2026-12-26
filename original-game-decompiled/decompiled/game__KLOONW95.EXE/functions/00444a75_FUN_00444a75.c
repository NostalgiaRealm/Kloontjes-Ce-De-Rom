
/* ==== FUN_00444a75 @ 00444a75 ==== 
 * signature: undefined __stdcall FUN_00444a75(int * param_1, char param_2)
 * body: 00444a75-00444aa3
 */

void FUN_00444a75(int *param_1,char param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00444ac5(param_1);
  if (param_2 != '\0') {
    if ((short)uVar1 < 0) goto LAB_00444a94;
    if (param_2 != '\0') {
      return;
    }
  }
  if ((short)uVar1 < 1) {
    return;
  }
LAB_00444a94:
  FUN_00444aa4(param_1);
  return;
}


