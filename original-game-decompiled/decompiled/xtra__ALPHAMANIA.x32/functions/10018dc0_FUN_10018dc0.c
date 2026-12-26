
/* ==== FUN_10018dc0 @ 10018dc0 ==== 
 * signature: undefined __fastcall FUN_10018dc0(undefined4 * param_1)
 * body: 10018dc0-10018e03
 */

void __fastcall FUN_10018dc0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_100330a8;
  piVar1 = param_1 + 0x22;
  if (param_1 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = piVar1[1];
  }
  if ((int *)piVar1[1] != (int *)0x0) {
    *(int *)piVar1[1] = *piVar1;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_10003f60(param_1);
  return;
}


