
/* ==== FUN_10004d70 @ 10004d70 ==== 
 * signature: char * __stdcall FUN_10004d70(int param_1)
 * body: 10004d70-10004dac
 */

char * FUN_10004d70(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = false;
  iVar2 = 0;
  piVar3 = &DAT_100235c0;
  do {
    if (*piVar3 == param_1) {
      bVar1 = true;
      break;
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar3 < s_NO_MESSAGE_AVAILABLE_10023960);
  if (bVar1) {
    return *(char **)(iVar2 * 8 + 0x100235c4);
  }
  return s_NO_MESSAGE_AVAILABLE_10023960;
}


