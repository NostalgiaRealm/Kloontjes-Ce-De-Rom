
/* ==== FUN_004e7594 @ 004e7594 ==== 
 * signature: undefined4 __stdcall FUN_004e7594(int * param_1, int param_2)
 * body: 004e7594-004e75b5
 */

undefined4 FUN_004e7594(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004591b0(param_1,param_2);
    uVar2 = *puVar1;
  }
  return uVar2;
}


