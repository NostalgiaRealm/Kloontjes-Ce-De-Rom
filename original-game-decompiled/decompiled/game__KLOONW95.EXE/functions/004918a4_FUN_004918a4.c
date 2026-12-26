
/* ==== FUN_004918a4 @ 004918a4 ==== 
 * signature: undefined __stdcall FUN_004918a4(int * param_1)
 * body: 004918a4-004918d0
 */

void FUN_004918a4(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    FUN_00490e3a(DAT_0052e602,*(uint **)(*piVar1 + 4));
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(undefined4 *)(*piVar1 + 0x10) = 0;
  }
  return;
}


