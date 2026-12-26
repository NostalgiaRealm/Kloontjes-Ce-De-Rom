
/* ==== FUN_1008_594c @ 1008:594c ==== 
 * signature: undefined __cdecl16near FUN_1008_594c(void)
 * body: 1008:594c-1008:5978
 */

void __cdecl16near FUN_1008_594c(void)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    DAT_1628_18c2 = DAT_1628_18c2 + -1;
    bVar3 = DAT_1628_18b2 < 0;
    DAT_1628_18b2 = DAT_1628_18b2 << 1;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1628_18b4) << 1;
    DAT_1628_18b4 = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1628_18b6) << 1;
    DAT_1628_18b6 = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1628_18b8) << 1;
    DAT_1628_18b8 = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1628_18ba) << 1;
    DAT_1628_18ba = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1628_18bc) << 1;
    DAT_1628_18bc = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1628_18be) << 1;
    DAT_1628_18be = (uint)uVar1 | (uint)bVar3;
    uVar2 = DAT_1628_18c0 << 1;
    DAT_1628_18c0 = uVar2 | (uVar1 & 0x10000) != 0;
  } while ((uVar2 & 0x8000) == 0);
  return;
}


