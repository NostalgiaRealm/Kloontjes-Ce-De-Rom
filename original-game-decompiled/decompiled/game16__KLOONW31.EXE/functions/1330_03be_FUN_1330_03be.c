
/* ==== FUN_1330_03be @ 1330:03be ==== 
 * signature: undefined __cdecl16far FUN_1330_03be(void)
 * body: 1330:03be-1330:03e5
 */

void __cdecl16far FUN_1330_03be(void)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1330_0102();
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    FUN_1350_0784((undefined4 *)CONCAT22(in_DX,puVar1));
    FUN_1350_0530((long *)CONCAT22(in_DX,puVar1));
  }
  return;
}


