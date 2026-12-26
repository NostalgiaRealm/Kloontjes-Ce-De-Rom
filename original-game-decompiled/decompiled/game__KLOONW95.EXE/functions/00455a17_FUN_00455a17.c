
/* ==== FUN_00455a17 @ 00455a17 ==== 
 * signature: undefined4 __stdcall FUN_00455a17(int * param_1, double * param_2)
 * body: 00455a17-00455a3d
 */

undefined4 FUN_00455a17(int *param_1,double *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004818f1(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x800407db,param_1);
  }
  return uVar2;
}


