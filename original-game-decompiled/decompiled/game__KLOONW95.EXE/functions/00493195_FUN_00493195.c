
/* ==== FUN_00493195 @ 00493195 ==== 
 * signature: undefined __stdcall FUN_00493195(uint * param_1, char param_2)
 * body: 00493195-004931d9
 */

void FUN_00493195(uint *param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0041708d(*param_1);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0xe) == '\x06') {
      FUN_00414fb9(piVar1,4,param_2 == '\0');
      FUN_00491607(*param_1,4);
    }
    else {
      FUN_0049306e(param_1,4,5,param_2);
    }
  }
  return;
}


