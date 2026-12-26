
/* ==== FUN_0041f909 @ 0041f909 ==== 
 * signature: undefined __stdcall FUN_0041f909(int * param_1, undefined4 param_2)
 * body: 0041f909-0041f943
 */

void FUN_0041f909(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) | 1;
  if ((int *)*param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)*param_1 + 0xc) & 0xc;
  }
  if (uVar1 != 4) {
    if (DAT_0052d128 == '\0') {
      FUN_0042097f(param_2);
    }
    else {
      FUN_0042086d(param_2);
    }
  }
  return;
}


