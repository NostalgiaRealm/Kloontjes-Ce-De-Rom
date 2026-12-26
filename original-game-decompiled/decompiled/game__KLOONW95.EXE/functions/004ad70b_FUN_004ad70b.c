
/* ==== FUN_004ad70b @ 004ad70b ==== 
 * signature: undefined4 __stdcall FUN_004ad70b(int param_1, undefined4 param_2)
 * body: 004ad70b-004ad71a
 */

undefined4 FUN_004ad70b(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


