
/* ==== FUN_100280a8 @ 100280a8 ==== 
 * signature: undefined __cdecl FUN_100280a8(int param_1)
 * body: 100280a8-100280ff
 */

void __cdecl FUN_100280a8(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar2 = 0;
  piVar3 = &DAT_1008d6c0;
  do {
    if (*piVar3 == param_1) break;
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar3 < &DAT_1008d738);
  if ((&DAT_1008d6c0)[iVar2 * 2] == param_1) {
    lpBuffer = *(char **)(iVar2 * 8 + 0x1008d6c4);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_1008d348,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}


