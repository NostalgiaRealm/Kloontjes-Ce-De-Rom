
/* ==== FUN_10016455 @ 10016455 ==== 
 * signature: undefined4 __cdecl FUN_10016455(int param_1)
 * body: 10016455-1001647b
 */

undefined4 __cdecl FUN_10016455(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1001ecd8;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x1001ecdc);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1001edb0);
  return 0;
}


