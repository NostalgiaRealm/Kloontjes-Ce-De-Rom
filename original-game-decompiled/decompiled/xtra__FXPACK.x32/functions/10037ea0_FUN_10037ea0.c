
/* ==== FUN_10037ea0 @ 10037ea0 ==== 
 * signature: undefined4 __cdecl FUN_10037ea0(int param_1)
 * body: 10037ea0-10037ec4
 */

undefined4 __cdecl FUN_10037ea0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10043c40;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x10043c44);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10043d18);
  return 0;
}


