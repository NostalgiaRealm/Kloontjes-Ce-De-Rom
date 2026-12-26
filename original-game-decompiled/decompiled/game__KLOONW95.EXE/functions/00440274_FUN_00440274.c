
/* ==== FUN_00440274 @ 00440274 ==== 
 * signature: undefined __stdcall FUN_00440274(int param_1)
 * body: 00440274-004402bb
 */

void FUN_00440274(int param_1)

{
  uint uVar1;
  
  if (0x100 < param_1) {
    uVar1 = param_1 - 1U >> 8;
    param_1 = param_1 + uVar1 * -0x100;
    do {
      (*DAT_00536ff4)(DAT_00536ff0,0x100);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (0 < param_1) {
    (*DAT_00536ff4)(DAT_00536ff0,(int)(short)param_1);
  }
  return;
}


