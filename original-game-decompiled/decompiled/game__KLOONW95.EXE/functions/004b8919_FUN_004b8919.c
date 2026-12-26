
/* ==== FUN_004b8919 @ 004b8919 ==== 
 * signature: undefined __stdcall FUN_004b8919(undefined1 * param_1, uint param_2)
 * body: 004b8919-004b8954
 */

void FUN_004b8919(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 / 6; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00410019(param_1);
    FUN_00410019(param_1 + 2);
    FUN_00410019(param_1 + 4);
    param_1 = param_1 + 6;
  }
  return;
}


