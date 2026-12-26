
/* ==== FUN_15e0_5152 @ 15e0:5152 ==== 
 * signature: undefined __cdecl16far FUN_15e0_5152(void)
 * body: 15e0:5152-15e0:5180
 */

void __cdecl16far FUN_15e0_5152(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x77a4;
  do {
    if (piVar1[1] != 0 || *piVar1 != 0) {
      FUN_11c8_0042(*piVar1,piVar1[1]);
    }
    piVar1 = piVar1 + 2;
  } while (piVar1 < (int *)0x77dc);
  return;
}


