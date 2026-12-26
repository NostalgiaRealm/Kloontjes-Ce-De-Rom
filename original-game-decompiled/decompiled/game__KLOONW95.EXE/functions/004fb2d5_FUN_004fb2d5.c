
/* ==== FUN_004fb2d5 @ 004fb2d5 ==== 
 * signature: undefined __stdcall FUN_004fb2d5(ushort * param_1)
 * body: 004fb2d5-004fb2fe
 */

void FUN_004fb2d5(ushort *param_1)

{
  ushort uVar1;
  
  if (*param_1 == 0) {
    uVar1 = FUN_004fb22f();
    *param_1 = uVar1;
  }
  uVar1 = *param_1 + 1 & 0x3fff;
  *param_1 = uVar1;
  if (uVar1 == 0) {
    *param_1 = 1;
  }
  return;
}


