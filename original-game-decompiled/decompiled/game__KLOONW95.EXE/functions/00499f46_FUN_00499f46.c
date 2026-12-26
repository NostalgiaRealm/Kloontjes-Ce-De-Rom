
/* ==== FUN_00499f46 @ 00499f46 ==== 
 * signature: undefined __stdcall FUN_00499f46(void)
 * body: 00499f46-00499f80
 */

void FUN_00499f46(void)

{
  uint *puVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(DAT_0052d490 + 0x7c8);
  if ((short)uVar2 < 0x80) {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x54ea + DAT_0052e60a);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  return;
}


