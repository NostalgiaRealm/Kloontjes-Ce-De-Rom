
/* ==== FUN_1008_7490 @ 1008:7490 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_7490(void)
 * body: 1008:7490-1008:7510;1008:7512-1008:752a;1008:752c-1008:7535
 */

undefined2 __cdecl16near FUN_1008_7490(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined2 local_4;
  
  if (DAT_1628_1918 == 0) {
    puVar6 = (uint *)&UINT_1628_1628;
    DAT_1628_1918 = LOADLIBRARY(unaff_CS,0x1931);
    if (DAT_1628_1918 < 0x21) {
      DAT_1628_1914 = 0x71f4;
      DAT_1628_1916 = 0x1008;
      DAT_1628_1918 = 0;
      return 1;
    }
    uVar5 = DAT_1628_1918;
    uVar2 = GETPROCADDRESS(0x1778,(char *)s__EntryPoint_1628_193e,(uint *)&UINT_1628_1628);
    DAT_1628_1916 = (int)((ulong)uVar2 >> 0x10);
    DAT_1628_1914 = (int)uVar2;
    uVar4 = DAT_1628_1918;
    pcVar3 = (code *)GETPROCADDRESS(0x1778,(char *)s__CMgrInitialize_1628_194a,
                                    (uint *)&UINT_1628_1628);
    local_4 = (undefined2)((ulong)pcVar3 >> 0x10);
    if (((DAT_1628_1916 == 0 && DAT_1628_1914 == 0) || (pcVar3 == (code *)0x0)) ||
       (iVar1 = (*(code *)pcVar3)(0x1778,uVar4,uVar5,puVar6), iVar1 != 0)) {
      DAT_1628_1914 = 0x71f4;
      DAT_1628_1916 = 0x1008;
      FREELIBRARY(0x1778,DAT_1628_1918);
      DAT_1628_1918 = 0;
      return 2;
    }
  }
  DAT_1628_191a = DAT_1628_191a + 1;
  return 0;
}


