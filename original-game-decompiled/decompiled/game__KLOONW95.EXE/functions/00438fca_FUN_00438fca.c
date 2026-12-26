
/* ==== FUN_00438fca @ 00438fca ==== 
 * signature: undefined __stdcall FUN_00438fca(undefined4 * param_1, undefined1 param_2, undefined4 param_3)
 * body: 00438fca-00438fdd
 */

void FUN_00438fca(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  return;
}


