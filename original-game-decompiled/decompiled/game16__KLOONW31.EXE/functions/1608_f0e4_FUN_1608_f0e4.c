
/* ==== FUN_1608_f0e4 @ 1608:f0e4 ==== 
 * signature: int __stdcall16far FUN_1608_f0e4(int param_1, char * param_2, char * param_3)
 * body: 1608:f0e4-1608:f12c;1608:f12e-1608:f13a;1608:f13c-1608:f162
 */

int __stdcall16far FUN_1608_f0e4(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar3 = (char *)param_3;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  while( true ) {
    if (((param_1 == 0) || (*pcVar3 == '\0')) || (*pcVar4 == '\0')) {
      if (param_1 + -1 < 0) {
        iVar1 = 0;
      }
      else if (*pcVar3 == '\0') {
        iVar1 = -(uint)(*pcVar4 != '\0');
      }
      else {
        iVar1 = 1;
      }
      return iVar1;
    }
    iVar1 = (int)*pcVar3;
    if ((*(byte *)(iVar1 + 0x12d5) & 1) != 0) {
      iVar1 = iVar1 + 0x20;
    }
    iVar2 = (int)*pcVar4;
    if ((*(byte *)(iVar2 + 0x12d5) & 1) != 0) {
      iVar2 = iVar2 + 0x20;
    }
    if (iVar1 - iVar2 != 0) break;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
    param_1 = param_1 + -1;
  }
  return iVar1 - iVar2;
}


