
/* ==== FUN_100021c0 @ 100021c0 ==== 
 * signature: undefined __fastcall FUN_100021c0(undefined4 * param_1)
 * body: 100021c0-100021e0
 */

void __fastcall FUN_100021c0(undefined4 *param_1)

{
  *param_1 = 0xafabadea;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[1] = 0x100;
  param_1[2] = 0x11111111;
  *(undefined1 *)(param_1 + 4) = 0xff;
  return;
}


