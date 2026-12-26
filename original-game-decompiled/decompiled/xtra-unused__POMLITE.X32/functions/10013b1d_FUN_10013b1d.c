
/* ==== FUN_10013b1d @ 10013b1d ==== 
 * signature: undefined4 __stdcall FUN_10013b1d(void * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 10013b1d-10013b4e
 */

undefined4 FUN_10013b1d(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 1;
  if (param_2 != 0x360) {
    piVar2 = (int *)FUN_10013a9c(param_1);
    uVar1 = FUN_100138ed(piVar2,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


