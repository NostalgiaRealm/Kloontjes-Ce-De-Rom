
/* ==== FUN_12a0_0eee @ 12a0:0eee ==== 
 * signature: undefined __cdecl16far FUN_12a0_0eee(void)
 * body: 12a0:0eee-12a0:0f25
 */

void __cdecl16far FUN_12a0_0eee(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_1628_021a) {
    do {
      FUN_12a0_0e98(iVar1 + 1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1628_021a);
  }
  DAT_1628_021a = 0;
  FUN_1130_0c8e((long *)DAT_1628_021c,(int)((ulong)DAT_1628_021c >> 0x10));
  DAT_1628_021c = (long *)0x0;
  return;
}


