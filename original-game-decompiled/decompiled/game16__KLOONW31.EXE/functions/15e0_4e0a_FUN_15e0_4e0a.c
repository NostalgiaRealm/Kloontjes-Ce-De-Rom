
/* ==== FUN_15e0_4e0a @ 15e0:4e0a ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_4e0a(int param_1)
 * body: 15e0:4e0a-15e0:4e2c;15e0:4e2e-15e0:4e45
 */

undefined4 __stdcall16far FUN_15e0_4e0a(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)0x9bc0;
  do {
    if (*piVar1 == param_1) {
      return CONCAT22((uint *)&UINT_1628_1620,iVar2 * 0x18 + -0x6440);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0xc;
  } while (piVar1 < (int *)0x9ef0);
  return 0;
}


