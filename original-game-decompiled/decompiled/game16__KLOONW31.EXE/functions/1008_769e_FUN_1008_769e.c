
/* ==== FUN_1008_769e @ 1008:769e ==== 
 * signature: undefined __cdecl16near FUN_1008_769e(void)
 * body: 1008:769e-1008:76ea
 */

void __cdecl16near FUN_1008_769e(void)

{
  undefined2 unaff_CS;
  code *pcVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  if ((0 < DAT_1628_191a) && (DAT_1628_191a = DAT_1628_191a + -1, DAT_1628_191a == 0)) {
    uVar2 = DAT_1628_1918;
    pcVar1 = (code *)GETPROCADDRESS(unaff_CS,(char *)s__CMgrTerminate_1628_196e,
                                    (uint *)&UINT_1628_1628);
    local_4 = (undefined2)((ulong)pcVar1 >> 0x10);
    if (pcVar1 != (code *)0x0) {
      (*(code *)pcVar1)(0x1778,uVar2);
    }
    FREELIBRARY(0x1778,DAT_1628_1918);
    DAT_1628_1918 = 0;
    DAT_1628_1914 = 0x71f4;
    DAT_1628_1916 = 0x1008;
  }
  return;
}


