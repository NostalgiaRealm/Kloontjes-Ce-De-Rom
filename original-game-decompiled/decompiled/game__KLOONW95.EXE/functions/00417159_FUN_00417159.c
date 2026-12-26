
/* ==== FUN_00417159 @ 00417159 ==== 
 * signature: undefined4 __stdcall FUN_00417159(undefined4 param_1)
 * body: 00417159-0041717b
 */

undefined4 FUN_00417159(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0041708d(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else if ((int *)*piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)*piVar1 + 4);
  }
  return uVar2;
}


