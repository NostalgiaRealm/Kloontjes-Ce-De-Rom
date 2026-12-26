
/* ==== FUN_1608_f076 @ 1608:f076 ==== 
 * signature: int __stdcall16far FUN_1608_f076(char * param_1, char * param_2)
 * body: 1608:f076-1608:f0b4;1608:f0b6-1608:f0e2
 */

int __stdcall16far FUN_1608_f076(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar4 = (char *)param_1;
  cVar1 = *param_2;
  while( true ) {
    if ((cVar1 == '\0') || (*pcVar4 == '\0')) {
      if (*pcVar5 == '\0') {
        iVar2 = -(uint)(*pcVar4 != '\0');
      }
      else {
        iVar2 = 1;
      }
      return iVar2;
    }
    iVar2 = (int)*pcVar5;
    if ((*(byte *)(iVar2 + 0x12d5) & 1) != 0) {
      iVar2 = iVar2 + 0x20;
    }
    iVar3 = (int)*pcVar4;
    if ((*(byte *)(iVar3 + 0x12d5) & 1) != 0) {
      iVar3 = iVar3 + 0x20;
    }
    if (iVar2 - iVar3 != 0) break;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  return iVar2 - iVar3;
}


