
/* ==== FUN_0044ba48 @ 0044ba48 ==== 
 * signature: undefined4 __stdcall FUN_0044ba48(int * param_1, int * param_2)
 * body: 0044ba48-0044ba6b
 */

undefined4 FUN_0044ba48(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407eb;
  if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
    FUN_00456721(param_1);
    uVar1 = FUN_0044b92a(param_2,param_1);
  }
  return uVar1;
}


