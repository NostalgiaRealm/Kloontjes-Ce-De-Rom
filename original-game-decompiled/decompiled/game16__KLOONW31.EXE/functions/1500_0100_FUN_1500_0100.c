
/* ==== FUN_1500_0100 @ 1500:0100 ==== 
 * signature: undefined __stdcall16far FUN_1500_0100(undefined1 param_1)
 * body: 1500:0100-1500:011b
 */

void __stdcall16far FUN_1500_0100(undefined1 param_1)

{
  *(undefined1 *)((int)DAT_1628_2592 + 0x50) = param_1;
  FUN_1198_0544(DAT_1628_2592);
  return;
}


