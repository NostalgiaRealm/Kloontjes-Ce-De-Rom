
/* ==== FUN_004171cf @ 004171cf ==== 
 * signature: undefined4 __stdcall FUN_004171cf(int param_1, short param_2)
 * body: 004171cf-004171f6
 */

undefined4 FUN_004171cf(int param_1,short param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0xe) != param_2) {
    uVar1 = FUN_0041775e(param_1,0x1d,(int)param_2,0);
  }
  return uVar1;
}


