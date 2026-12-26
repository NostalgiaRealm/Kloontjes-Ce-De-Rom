
/* ==== FUN_1130_01cc @ 1130:01cc ==== 
 * signature: undefined __stdcall16far FUN_1130_01cc(long * param_1, undefined2 param_2)
 * body: 1130:01cc-1130:01f9
 */

void __stdcall16far FUN_1130_01cc(long *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1130_00e6(param_1,param_2);
  iVar1 = GLOBALHANDLE();
  GLOBALUNLOCK(0x1778,iVar1,param_2);
  FUN_10c0_056a(iVar1);
  return;
}


