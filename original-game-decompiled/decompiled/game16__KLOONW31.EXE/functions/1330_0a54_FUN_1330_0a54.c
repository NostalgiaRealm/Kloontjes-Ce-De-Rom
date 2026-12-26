
/* ==== FUN_1330_0a54 @ 1330:0a54 ==== 
 * signature: undefined __cdecl16far FUN_1330_0a54(void)
 * body: 1330:0a54-1330:0a7b
 */

void __cdecl16far FUN_1330_0a54(void)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1330_0102();
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    FUN_1350_0764((undefined4 *)CONCAT22(in_DX,puVar1));
    FUN_1350_0530((long *)CONCAT22(in_DX,puVar1));
  }
  return;
}


