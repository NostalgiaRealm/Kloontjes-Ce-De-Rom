
/* ==== FUN_15c0_db00 @ 15c0:db00 ==== 
 * signature: undefined __stdcall16far FUN_15c0_db00(undefined4 param_1, undefined1 * param_2, long * param_3)
 * body: 15c0:db00-15c0:db43
 */

void __stdcall16far FUN_15c0_db00(undefined4 param_1,undefined1 *param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = FUN_14a0_0ba8(param_3);
  *param_2 = lVar1 == 0x2e4d4f56;
  *(bool *)param_1 = lVar1 == 0x2e415649;
  return;
}


