
/* ==== FUN_1330_07be @ 1330:07be ==== 
 * signature: undefined __cdecl16far FUN_1330_07be(void)
 * body: 1330:07be-1330:07e5
 */

void __cdecl16far FUN_1330_07be(void)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1330_0102();
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    FUN_1350_0744((undefined4 *)CONCAT22(in_DX,puVar1));
    FUN_1350_0530((long *)CONCAT22(in_DX,puVar1));
  }
  return;
}


