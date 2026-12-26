
/* ==== thunk_FUN_1001e870 @ 1000163b ==== 
 * signature: char * __stdcall thunk_FUN_1001e870(int param_1)
 * body: 1000163b-1000163f
 * thunk to: FUN_1001e870
 */

char * thunk_FUN_1001e870(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = false;
  iVar3 = 0;
  piVar2 = &DAT_1008a8c8;
  do {
    if (*piVar2 == param_1) {
      bVar1 = true;
      break;
    }
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_1008ac68);
  if (bVar1) {
    return *(char **)(iVar3 * 8 + 0x1008a8cc);
  }
  return s_NO_MESSAGE_AVAILABLE_1008c320;
}


