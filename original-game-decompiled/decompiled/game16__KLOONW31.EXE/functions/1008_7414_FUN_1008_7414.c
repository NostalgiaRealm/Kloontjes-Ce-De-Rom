
/* ==== FUN_1008_7414 @ 1008:7414 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_7414(void)
 * body: 1008:7414-1008:7484;1008:7486-1008:748f
 */

undefined2 __cdecl16near FUN_1008_7414(void)

{
  undefined2 unaff_CS;
  long lVar1;
  uint uVar2;
  uint *puVar3;
  
  lVar1 = CONCAT22(DAT_1628_190e,DAT_1628_190c);
  if (DAT_1628_1910 == 0) {
    puVar3 = (uint *)&UINT_1628_1628;
    DAT_1628_1910 = LOADLIBRARY(unaff_CS,0x191c);
    if (DAT_1628_1910 < 0x21) {
      DAT_1628_190c = 0x6df6;
      DAT_1628_190e = 0x1008;
      DAT_1628_1910 = 0;
      return 1;
    }
    uVar2 = DAT_1628_1910;
    lVar1 = GETPROCADDRESS(0x1778,(char *)s__EntryPoint_1628_1925,(uint *)&UINT_1628_1628);
    if (lVar1 == 0) {
      DAT_1628_190c = 0x6df6;
      DAT_1628_190e = 0x1008;
      FREELIBRARY(0x1778,DAT_1628_1910,uVar2,puVar3);
      DAT_1628_1910 = 0;
      return 2;
    }
  }
  DAT_1628_190e = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_1628_190c = (undefined2)lVar1;
  DAT_1628_1912 = DAT_1628_1912 + 1;
  return 0;
}


