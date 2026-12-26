
/* ==== FUN_004100a2 @ 004100a2 ==== 
 * signature: undefined __stdcall FUN_004100a2(undefined1 * param_1, uint param_2)
 * body: 004100a2-004100c3
 */

void FUN_004100a2(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_0041002a(param_1);
    param_1 = param_1 + 4;
  }
  return;
}


