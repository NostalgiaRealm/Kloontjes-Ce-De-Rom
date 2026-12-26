
/* ==== FUN_0042ee85 @ 0042ee85 ==== 
 * signature: undefined __stdcall FUN_0042ee85(undefined * param_1, undefined * param_2, undefined4 param_3)
 * body: 0042ee85-0042eeed
 */

void FUN_0042ee85(undefined *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  short local_18;
  undefined *local_16;
  undefined *local_8;
  
  FUN_004dc5bc(&local_8);
  FUN_004debdf(param_1);
  FUN_004583fe(0x40,&local_18);
  if ((local_18 == 6) && (local_16 == param_1)) {
    if (param_2 != (undefined *)0x0) {
      cVar1 = (*(code *)param_2)(param_1,&local_18,param_3);
      if (cVar1 != '\0') goto LAB_0042eedf;
    }
    FUN_004fde06(param_1);
    FUN_0042f7c8((int)param_1,*(int **)(param_1 + 0x18));
    FUN_004fe03b((int)param_1);
  }
LAB_0042eedf:
  FUN_004debdf(local_8);
  return;
}


