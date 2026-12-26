
/* ==== FUN_0048465b @ 0048465b ==== 
 * signature: undefined4 __stdcall FUN_0048465b(undefined4 param_1, int * param_2, int * param_3)
 * body: 0048465b-00484697
 */

undefined4 FUN_0048465b(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  short local_8;
  short local_6;
  
  uVar1 = FUN_00455b8b(param_2,(int *)&local_8);
  *param_3 = (int)local_8;
  param_3[1] = (int)local_6;
  if (local_8 == -1) {
    uVar1 = 0x80040001;
  }
  FUN_00483f8d();
  return uVar1;
}


