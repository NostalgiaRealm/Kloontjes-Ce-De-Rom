
/* ==== FUN_100122fd @ 100122fd ==== 
 * signature: undefined4 __stdcall FUN_100122fd(int * param_1, int * param_2)
 * body: 100122fd-10012360
 */

undefined4 FUN_100122fd(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


