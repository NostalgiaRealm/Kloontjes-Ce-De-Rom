
/* ==== FUN_14c0_0a2a @ 14c0:0a2a ==== 
 * signature: undefined __stdcall16far FUN_14c0_0a2a(byte * param_1, undefined2 * param_2)
 * body: 14c0:0a2a-14c0:0a50;14c0:0a52-14c0:0a5d
 */

void __stdcall16far FUN_14c0_0a2a(byte *param_1,undefined2 *param_2)

{
  if (DAT_1628_2856 != 0) {
    *param_2 = 0xffff;
    FUN_1260_009e(CONCAT22(DAT_1628_2856,DAT_1628_2858),param_1);
    return;
  }
  *param_2 = 0;
  return;
}


