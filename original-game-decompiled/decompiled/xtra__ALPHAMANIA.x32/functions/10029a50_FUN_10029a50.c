
/* ==== FUN_10029a50 @ 10029a50 ==== 
 * signature: undefined4 __cdecl FUN_10029a50(int param_1)
 * body: 10029a50-10029a74
 */

undefined4 __cdecl FUN_10029a50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_100359d0;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x100359d4);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10035aa8);
  return 0;
}


