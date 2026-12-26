
/* ==== FUN_0043fd13 @ 0043fd13 ==== 
 * signature: undefined __stdcall FUN_0043fd13(void)
 * body: 0043fd13-0043fd5a
 */

void FUN_0043fd13(void)

{
  ushort *puVar1;
  
  if (DAT_00537060 != 0) {
    puVar1 = FUN_004a7cfb(0x7a);
    if (puVar1 != (ushort *)0x0) {
      FUN_004a81cd(&DAT_00537000,puVar1 + 2,0x76);
      *(ushort **)puVar1 = DAT_005327b4;
      DAT_005327b4 = puVar1;
      _memset(&DAT_00537000,0,0x76);
    }
  }
  return;
}


