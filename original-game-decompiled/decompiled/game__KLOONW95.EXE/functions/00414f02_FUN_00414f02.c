
/* ==== FUN_00414f02 @ 00414f02 ==== 
 * signature: undefined4 __stdcall FUN_00414f02(int * param_1)
 * body: 00414f02-00414f21
 */

undefined4 FUN_00414f02(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0041502c(param_1,'\0');
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)*piVar1 >> 8),'\x01' - (*(int *)(*piVar1 + 0x1c) == 0));
  }
  return uVar2;
}


