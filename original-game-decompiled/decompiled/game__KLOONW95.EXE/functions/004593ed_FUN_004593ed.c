
/* ==== FUN_004593ed @ 004593ed ==== 
 * signature: undefined __stdcall FUN_004593ed(int * param_1, char param_2, int * param_3)
 * body: 004593ed-00459416
 */

void FUN_004593ed(int *param_1,char param_2,int *param_3)

{
  short sVar1;
  
  sVar1 = FUN_004df492(param_1,param_3);
  if (sVar1 == 0) {
    FUN_004df6b1(*param_3,param_2);
    FUN_004df5cb(*param_3);
  }
  return;
}


