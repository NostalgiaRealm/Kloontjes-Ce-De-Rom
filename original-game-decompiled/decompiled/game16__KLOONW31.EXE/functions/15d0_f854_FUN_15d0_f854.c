
/* ==== FUN_15d0_f854 @ 15d0:f854 ==== 
 * signature: undefined __cdecl16far FUN_15d0_f854(void)
 * body: 15d0:f854-15d0:f8ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_15d0_f854(void)

{
  long *plVar1;
  undefined4 local_8;
  
  if (DAT_1628_032e != 0) {
    FUN_15d0_f44c(DAT_1628_032e);
    DAT_1628_032e = 0;
    _DAT_1628_032a = 0;
  }
  plVar1 = (long *)0x87f0;
  do {
    local_8 = (long *)CONCAT22(DAT_1628_1c5e,plVar1);
    if (*plVar1 != 0) {
      FUN_15d0_f83a(*plVar1);
      *local_8 = 0;
    }
    plVar1 = plVar1 + 1;
  } while (plVar1 < (long *)0x8800);
  return;
}


