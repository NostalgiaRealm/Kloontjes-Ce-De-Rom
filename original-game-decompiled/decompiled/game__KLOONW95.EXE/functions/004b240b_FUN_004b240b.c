
/* ==== FUN_004b240b @ 004b240b ==== 
 * signature: int __stdcall FUN_004b240b(int * param_1, undefined4 * param_2)
 * body: 004b240b-004b244e
 */

int FUN_004b240b(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*param_1 != 0) {
    FUN_004b231d(param_1);
    iVar1 = FUN_004fbaf1((uint *)*param_1,param_2);
    if (iVar1 == 0) {
      iVar2 = (int)DAT_0052b3c4;
    }
    FUN_004b2308(param_1);
    if ((int)param_2[2] < 1) {
      FUN_004b2332(param_1);
    }
  }
  return iVar2;
}


