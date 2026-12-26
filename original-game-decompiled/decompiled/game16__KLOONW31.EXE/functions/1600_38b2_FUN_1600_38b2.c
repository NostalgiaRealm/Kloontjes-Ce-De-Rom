
/* ==== FUN_1600_38b2 @ 1600:38b2 ==== 
 * signature: undefined __cdecl16far FUN_1600_38b2(void)
 * body: 1600:38b2-1600:3904
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1600_38b2(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_CS;
  
  iVar4 = (int)((ulong)_DAT_1628_0b34 >> 0x10);
  piVar3 = (int *)_DAT_1628_0b34;
  if (iVar4 != 0 || (int *)_DAT_1628_0b34 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = piVar3[1];
      if (piVar3[2] != 0) {
        GLOBALUNLOCK(unaff_CS,piVar3[2]);
        unaff_CS = 0x10c0;
        FUN_10c0_056a(piVar3[2]);
      }
      piVar3 = piVar1;
      iVar4 = iVar2;
    } while (iVar2 != 0 || piVar1 != (int *)0x0);
  }
  _DAT_1628_0b34 = (int *)0x0;
  return;
}


