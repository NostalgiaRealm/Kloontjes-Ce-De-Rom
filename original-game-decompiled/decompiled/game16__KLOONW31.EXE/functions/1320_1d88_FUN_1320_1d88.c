
/* ==== FUN_1320_1d88 @ 1320:1d88 ==== 
 * signature: undefined2 __stdcall16far FUN_1320_1d88(undefined2 * param_1, undefined2 param_2)
 * body: 1320:1d88-1320:1daf
 */

undefined2 __stdcall16far FUN_1320_1d88(undefined2 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = GETDCORG();
  *param_1 = (int)uVar1;
  param_1[1] = (int)((ulong)uVar1 >> 0x10);
  return 1;
}


