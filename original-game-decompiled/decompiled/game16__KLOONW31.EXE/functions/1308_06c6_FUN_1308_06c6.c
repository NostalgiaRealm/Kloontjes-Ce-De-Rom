
/* ==== FUN_1308_06c6 @ 1308:06c6 ==== 
 * signature: undefined __cdecl16far FUN_1308_06c6(void)
 * body: 1308:06c6-1308:070a;1308:070c-1308:0748
 */

void __cdecl16far FUN_1308_06c6(void)

{
  long lVar1;
  undefined4 local_6;
  
  if ((DAT_1628_0f3c != 0) && (DAT_1628_0f40 != 0)) {
    if ((DAT_1628_0f40 & 1) != 0) {
      DAT_1628_0f40 = DAT_1628_0f40 + 1;
      *DAT_1628_27ba = 0;
    }
    lVar1 = *(long *)((int)DAT_1628_2b18 + 0x68);
    if (lVar1 == 0) {
      local_6 = FUN_1308_03c8;
    }
    else {
      local_6 = (code *)*(undefined4 *)((int)lVar1 + 0x30);
    }
    (*(code *)local_6)();
    DAT_1628_0f40 = 0;
  }
  if (DAT_1628_0f3e != 0) {
    GLOBALUNLOCK();
    FUN_10c0_056a(DAT_1628_0f3e);
    DAT_1628_0f3e = 0;
  }
  return;
}


