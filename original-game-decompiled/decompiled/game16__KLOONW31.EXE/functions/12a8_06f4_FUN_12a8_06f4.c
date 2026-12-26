
/* ==== FUN_12a8_06f4 @ 12a8:06f4 ==== 
 * signature: undefined __cdecl16far FUN_12a8_06f4(void)
 * body: 12a8:06f4-12a8:079b
 */

void __cdecl16far FUN_12a8_06f4(void)

{
  int *piVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 local_8;
  
  if (DAT_1628_0e1e != (long *)0x0) {
    unaff_CS = 0x1130;
    FUN_1130_0c8e((long *)DAT_1628_0e1e,(int)((ulong)DAT_1628_0e1e >> 0x10));
    DAT_1628_0e1e = (long *)0x0;
  }
  piVar1 = (int *)0xd9f0;
  plVar2 = (long *)0xda00;
  do {
    uVar3 = DAT_1628_1e68;
    if (*plVar2 != 0) {
      GLOBALUNLOCK(unaff_CS);
      uVar3 = DAT_1628_1e68;
      *plVar2 = 0;
      unaff_CS = 0x1778;
    }
    local_8 = (int *)CONCAT22(uVar3,piVar1);
    if (*piVar1 != 0) {
      unaff_CS = 0x10c0;
      FUN_10c0_056a(*piVar1);
      *local_8 = 0;
    }
    piVar1 = piVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (plVar2 < (long *)0xda20);
  DAT_1628_0e22 = 0;
  DAT_1628_0e26 = 0;
  if (DAT_1628_0e2e != 0) {
    GLOBALUNLOCK(unaff_CS);
    FUN_10c0_056a(DAT_1628_0e2e);
    DAT_1628_0e2e = 0;
    DAT_1628_0e2a = 0;
    DAT_1628_0e30 = 0;
  }
  return;
}


