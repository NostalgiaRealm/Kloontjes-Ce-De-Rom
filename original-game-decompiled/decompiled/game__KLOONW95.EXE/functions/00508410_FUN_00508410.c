
/* ==== FUN_00508410 @ 00508410 ==== 
 * signature: undefined4 __stdcall FUN_00508410(int param_1, int * param_2)
 * body: 00508410-00508444
 */

undefined4 FUN_00508410(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_005070d0(param_1,param_2);
  if (iVar1 == 0) {
    return 0x80040001;
  }
  FUN_00507090(param_1,param_2);
  return 0;
}


