
/* ==== FUN_10003bf0 @ 10003bf0 ==== 
 * signature: undefined __stdcall FUN_10003bf0(int param_1, int param_2)
 * body: 10003bf0-10003c13
 */

void FUN_10003bf0(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2 + -1;
  while (-1 < iVar2) {
    pcVar1 = (char *)(param_1 + iVar2);
    iVar2 = iVar2 + -1;
    *(short *)(param_1 + 2 + iVar2 * 2) = (*pcVar1 + 0x80) * 0x100;
  }
  return;
}


