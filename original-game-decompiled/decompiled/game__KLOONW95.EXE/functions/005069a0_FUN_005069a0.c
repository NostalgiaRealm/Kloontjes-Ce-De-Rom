
/* ==== FUN_005069a0 @ 005069a0 ==== 
 * signature: undefined4 __cdecl FUN_005069a0(undefined4 param_1, int * param_2)
 * body: 005069a0-005069d0
 */

undefined4 __cdecl FUN_005069a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  iVar1 = FUN_00506930(param_1,param_2);
  if (iVar1 == -0x7ffbfff6) {
    return 0;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  return 0;
}


