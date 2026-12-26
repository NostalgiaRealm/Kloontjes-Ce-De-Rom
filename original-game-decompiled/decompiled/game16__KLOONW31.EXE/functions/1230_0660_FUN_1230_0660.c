
/* ==== FUN_1230_0660 @ 1230:0660 ==== 
 * signature: undefined __stdcall16far FUN_1230_0660(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, char param_7, byte param_8, int param_9, char param_10, char * param_11, int param_12, undefined2 param_13)
 * body: 1230:0660-1230:068a;1230:068c-1230:0772
 */

void __stdcall16far
FUN_1230_0660(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,char param_7,byte param_8,int param_9,
             char param_10,char *param_11,int param_12,undefined2 param_13)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined2 unaff_CS;
  
  pcVar2 = (char *)param_11 + 1;
  iVar4 = *(int *)(param_12 + 6);
  if (param_9 == 0) {
    if (iVar4 < 0xd) {
      if (iVar4 == 0) {
        iVar4 = 0xc;
      }
    }
    else {
      iVar4 = iVar4 + -0xc;
    }
  }
  if ((9 < iVar4) || ((param_8 & 0x80) != 0)) {
    *pcVar2 = (char)(iVar4 / 10) + '0';
    pcVar2 = (char *)param_11 + 2;
  }
  *pcVar2 = (char)(iVar4 % 10) + '0';
  pcVar2[1] = param_7;
  pcVar3 = pcVar2 + 2;
  iVar4 = *(int *)(param_12 + 8);
  if ((9 < iVar4) || ((param_8 & 0x40) != 0)) {
    *pcVar3 = (char)(iVar4 / 10) + '0';
    pcVar3 = pcVar2 + 3;
  }
  *pcVar3 = (char)(iVar4 % 10) + '0';
  pcVar2 = pcVar3 + 1;
  if (param_10 != '\0') {
    *pcVar2 = param_7;
    pcVar2 = pcVar3 + 2;
    iVar4 = *(int *)(param_12 + 10);
    if ((9 < iVar4) || ((param_8 & 0x40) != 0)) {
      *pcVar2 = (char)(iVar4 / 10) + '0';
      pcVar2 = pcVar3 + 3;
    }
    *pcVar2 = (char)(iVar4 % 10) + '0';
    pcVar2 = pcVar2 + 1;
  }
  *pcVar2 = ' ';
  pcVar2 = pcVar2 + 1;
  if ((param_9 == 0) && (param_5 = param_3, param_6 = param_4, 0xb < *(int *)(param_12 + 6))) {
    param_5 = param_1;
    param_6 = param_2;
  }
  LSTRCPY(unaff_CS,param_5,param_6,pcVar2);
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  *param_11 = ((char)pcVar2 - (char)param_11) + -1;
  return;
}


