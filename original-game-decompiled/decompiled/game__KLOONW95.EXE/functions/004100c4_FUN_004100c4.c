
/* ==== FUN_004100c4 @ 004100c4 ==== 
 * signature: undefined __stdcall FUN_004100c4(undefined1 * param_1, uint param_2)
 * body: 004100c4-004100e4
 */

void FUN_004100c4(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00410019(param_1);
    param_1 = param_1 + 2;
  }
  return;
}


