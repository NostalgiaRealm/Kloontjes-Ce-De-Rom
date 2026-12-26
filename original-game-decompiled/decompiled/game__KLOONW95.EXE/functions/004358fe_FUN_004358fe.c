
/* ==== FUN_004358fe @ 004358fe ==== 
 * signature: undefined __stdcall FUN_004358fe(undefined4 * param_1, undefined4 * param_2)
 * body: 004358fe-00435945
 */

void FUN_004358fe(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = param_1[1];
  if (DAT_00527964 == (int *)0x0) {
    DAT_00527964 = (int *)FUN_004d7612();
  }
  piVar1 = DAT_00527964;
  *param_2 = DAT_00527964;
  FUN_004dc4fa(piVar1);
  FUN_004dc040((undefined2 *)&local_c);
  return;
}


