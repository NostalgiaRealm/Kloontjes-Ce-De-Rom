
/* ==== FUN_1000b090 @ 1000b090 ==== 
 * signature: int __stdcall FUN_1000b090(undefined4 param_1, undefined4 param_2, int * param_3, undefined * param_4, uint param_5, undefined4 param_6)
 * body: 1000b090-1000b28e
 */

int FUN_1000b090(undefined4 param_1,undefined4 param_2,int *param_3,undefined *param_4,uint param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  HINSTANCE pHVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_7b4 [32];
  _OFSTRUCT _Stack_794;
  char acStack_70c [260];
  CHAR aCStack_608 [260];
  char acStack_504 [260];
  char local_400 [1024];
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_3 + 0x20))(param_3,0x400,local_400);
  if (iVar2 == 0) {
    pcVar6 = local_400;
    do {
      if ((*pcVar6 == '\0') && (pcVar6[1] == '\0')) break;
      uVar4 = 0xffffffff;
      pcVar5 = pcVar6;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + ~uVar4;
      while( true ) {
        if (*pcVar6 == '*') {
          pcVar6 = pcVar6 + 1;
        }
        pcVar5 = acStack_7b4;
        cVar1 = *pcVar6;
        while ((cVar1 != '\0' && (*pcVar6 != ';'))) {
          *pcVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar6;
        }
        *pcVar5 = '\0';
        FUN_1000bcf0(acStack_7b4);
        if ((param_5 & 4) != 0) {
          iVar2 = FUN_1000c530(param_1,(char *)0x0,(int)acStack_7b4,1,0,(LPWSTR)0x0,0x104,
                               acStack_70c);
          if (iVar2 != 0) {
            return iVar2;
          }
          pHVar3 = FindExecutableA(acStack_70c,(LPCSTR)0x0,aCStack_608);
          if (0x20 < (int)pHVar3) {
            FUN_1000a870(aCStack_608,acStack_504,0x104);
            iVar2 = (*(code *)param_4)(acStack_504,aCStack_608,0,0,acStack_7b4,4,param_6);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          OpenFile(acStack_70c,&_Stack_794,0x200);
        }
        if (*pcVar6 == '\0') break;
        pcVar6 = pcVar6 + 1;
      }
      pcVar6 = pcVar6 + 1;
    } while (pcVar6 != (char *)0x0);
    if ((param_5 & 4) == 0) {
      return 0;
    }
    if ((local_400[0] == '\0') && (local_400[1] == '\0')) {
      return 0;
    }
    uVar4 = 0xffffffff;
    pcVar6 = local_400;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = local_400 + ~uVar4;
    if (*pcVar6 == '*') {
      pcVar6 = local_400 + ~uVar4 + 1;
    }
    pcVar5 = acStack_504;
    cVar1 = *pcVar6;
    while ((cVar1 != '\0' && (*pcVar6 != ';'))) {
      *pcVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar6;
    }
    *pcVar5 = '\0';
    FUN_1000bcf0(acStack_504);
    iVar2 = FUN_1000a660(acStack_504,param_4,param_6);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}


