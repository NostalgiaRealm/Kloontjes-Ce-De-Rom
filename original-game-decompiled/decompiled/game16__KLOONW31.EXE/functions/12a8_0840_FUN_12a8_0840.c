
/* ==== FUN_12a8_0840 @ 12a8:0840 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0840(void)
 * body: 12a8:0840-12a8:0864
 */

void __cdecl16far FUN_12a8_0840(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 2;
  piVar2 = (int *)0xf0c8;
  do {
    if (*piVar2 != -1) {
      FUN_12a8_01fa(iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (piVar2 < (int *)0xf144);
  return;
}


