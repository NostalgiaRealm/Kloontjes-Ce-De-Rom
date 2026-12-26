
/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: bool __cdecl FUN_10004af0(char * param_1, long * param_2)
 * body: 10004af0-10004bc5
 */

bool __cdecl FUN_10004af0(char *param_1,long *param_2)

{
  size_t _Count;
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined2 local_8;
  undefined1 local_6;
  long local_4;
  
  bVar2 = false;
  *param_2 = 0;
  local_4 = _atol(param_1);
  if (local_4 == 0) {
    uVar6 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Count = ~uVar6 - 1;
    pcVar3 = operator_new(~uVar6);
    _strncpy(pcVar3,param_1,_Count);
    pcVar3[_Count] = '\0';
    local_8 = DAT_10017a14;
    local_6 = DAT_10017a16;
    pcVar4 = _strtok(pcVar3,(char *)&local_8);
    if (pcVar4 != (char *)0x0) {
      uVar6 = 0xffffffff;
      pcVar8 = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar7 = ~uVar6 - 1;
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          if (pcVar4[iVar5] != '0') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
      if (iVar5 == iVar7) {
        bVar2 = true;
      }
    }
    FUN_1000b830(pcVar3);
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    *param_2 = local_4;
  }
  return bVar2;
}


