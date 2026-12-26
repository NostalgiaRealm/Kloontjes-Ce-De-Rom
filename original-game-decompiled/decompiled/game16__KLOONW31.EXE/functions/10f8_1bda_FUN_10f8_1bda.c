
/* ==== FUN_10f8_1bda @ 10f8:1bda ==== 
 * signature: undefined __cdecl16far FUN_10f8_1bda(void)
 * body: 10f8:1bda-10f8:1bef
 */

void __cdecl16far FUN_10f8_1bda(void)

{
  ulong uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = GETDOUBLECLICKTIME();
  uVar1 = (ulong)DAT_1628_2b54 >> 0x10;
  puVar3 = (uint *)DAT_1628_2b54;
  *DAT_1628_2b54 = uVar2 >> 4;
  puVar3[1] = 0;
  return;
}


