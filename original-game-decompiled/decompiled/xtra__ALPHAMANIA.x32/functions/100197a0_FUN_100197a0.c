
/* ==== FUN_100197a0 @ 100197a0 ==== 
 * signature: undefined __fastcall FUN_100197a0(undefined4 * param_1)
 * body: 100197a0-100197c1
 */

void __fastcall FUN_100197a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if ((iVar1 + -1 < 1) && (param_1 != (undefined4 *)0x0)) {
    FUN_10019740(param_1);
    FUN_100253b0(param_1);
  }
  return;
}


