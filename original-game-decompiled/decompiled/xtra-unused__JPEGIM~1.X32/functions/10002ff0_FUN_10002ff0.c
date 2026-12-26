
/* ==== FUN_10002ff0 @ 10002ff0 ==== 
 * signature: undefined __cdecl FUN_10002ff0(int * param_1, undefined1 * param_2)
 * body: 10002ff0-1000304c
 */

void __cdecl FUN_10002ff0(int *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = *param_1;
  pcVar4 = (char *)0x0;
  iVar3 = *(int *)(iVar2 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar2 + 0x74) < iVar3)) {
    if ((*(int *)(iVar2 + 0x78) != 0) &&
       ((*(int *)(iVar2 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar2 + 0x80))))) {
      pcVar4 = *(char **)(*(int *)(iVar2 + 0x78) + (iVar3 - *(int *)(iVar2 + 0x7c)) * 4);
    }
  }
  else {
    pcVar4 = *(char **)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
  }
  if (pcVar4 == (char *)0x0) {
    *(int *)(iVar2 + 0x18) = iVar3;
    pcVar4 = (char *)**(undefined4 **)(iVar2 + 0x70);
  }
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
  } while (cVar1 != '%');
  *param_2 = 0;
  return;
}


