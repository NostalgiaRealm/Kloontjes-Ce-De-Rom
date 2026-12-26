
/* ==== FUN_1002c2d8 @ 1002c2d8 ==== 
 * signature: undefined4 __cdecl FUN_1002c2d8(int param_1)
 * body: 1002c2d8-1002c2fe
 */

undefined4 __cdecl FUN_1002c2d8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1008dc80;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x1008dc84);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1008dd58);
  return 0;
}


