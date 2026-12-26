
/* ==== FUN_004912e7 @ 004912e7 ==== 
 * signature: undefined __stdcall FUN_004912e7(int * param_1, int param_2, undefined1 * param_3)
 * body: 004912e7-00491334
 */

void FUN_004912e7(int *param_1,int param_2,undefined1 *param_3)

{
  int local_c;
  uint *local_8;
  
  FUN_004784cf(param_1,param_2 + -1,&local_c);
  FUN_004749b6(&local_c);
  if (local_c == 1) {
    FUN_004821a8(local_8,param_3);
  }
  else {
    FUN_004b8955(&DAT_005295f4,param_3);
  }
  FUN_004825f0(local_c,local_8);
  return;
}


