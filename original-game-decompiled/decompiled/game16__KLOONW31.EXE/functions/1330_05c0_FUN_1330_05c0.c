
/* ==== FUN_1330_05c0 @ 1330:05c0 ==== 
 * signature: undefined __cdecl16far FUN_1330_05c0(void)
 * body: 1330:05c0-1330:060c
 */

void __cdecl16far FUN_1330_05c0(void)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1330_0102();
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    if ((*DAT_1628_0f7e & 2) == 0) {
      FUN_1350_079c((byte *)&DAT_1620_fa3a,(undefined4 *)CONCAT22(in_DX,puVar1));
    }
    else {
      FUN_1350_07c0(*(long *)0xfa36,(undefined4 *)CONCAT22(in_DX,puVar1));
    }
    FUN_1350_0530((long *)CONCAT22(in_DX,puVar1));
  }
  return;
}


