
/* ==== FUN_1000385a @ 1000385a ==== 
 * signature: undefined __cdecl FUN_1000385a(int * param_1, char * param_2)
 * body: 1000385a-100038f7
 */

void __cdecl FUN_1000385a(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *_Format;
  char *pcVar5;
  
  _Format = (char *)0x0;
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar2 + 0x74) < iVar3)) {
    if ((*(int *)(iVar2 + 0x78) != 0) &&
       ((*(int *)(iVar2 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar2 + 0x80))))) {
      _Format = *(char **)(*(int *)(iVar2 + 0x78) + (iVar3 - *(int *)(iVar2 + 0x7c)) * 4);
    }
  }
  else {
    _Format = *(char **)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
  }
  if (_Format == (char *)0x0) {
    *(int *)(iVar2 + 0x18) = iVar3;
    _Format = (char *)**(undefined4 **)(iVar2 + 0x70);
  }
  bVar4 = false;
  pcVar5 = _Format;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') goto LAB_100038b8;
  } while (cVar1 != '%');
  if (*pcVar5 == 's') {
    bVar4 = true;
  }
LAB_100038b8:
  if (bVar4) {
    _sprintf(param_2,_Format,iVar2 + 0x18);
  }
  else {
    _sprintf(param_2,_Format,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
             *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
             *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),
             *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34));
  }
  return;
}


