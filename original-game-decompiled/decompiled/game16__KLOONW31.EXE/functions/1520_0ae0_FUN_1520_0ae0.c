
/* ==== FUN_1520_0ae0 @ 1520:0ae0 ==== 
 * signature: undefined1 __stdcall16far FUN_1520_0ae0(undefined4 * param_1)
 * body: 1520:0ae0-1520:0b00;1520:0b02-1520:0b0d
 */

undefined1 __stdcall16far FUN_1520_0ae0(undefined4 *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)(iVar1 + 0x26);
}


