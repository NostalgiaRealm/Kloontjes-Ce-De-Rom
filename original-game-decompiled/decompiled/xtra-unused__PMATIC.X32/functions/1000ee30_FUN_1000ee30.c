
/* ==== FUN_1000ee30 @ 1000ee30 ==== 
 * signature: bool __stdcall FUN_1000ee30(char * param_1, short param_2)
 * body: 1000ee30-1000ef0e
 */

bool FUN_1000ee30(char *param_1,short param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  byte local_10 [3];
  undefined1 local_d;
  byte local_c [3];
  char local_9 [5];
  undefined1 local_4;
  
  iVar4 = -1;
  pcVar5 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar4 == -0xe) {
    FUN_10013ea4((char *)local_c,param_1,8);
    FUN_10013ea4((char *)local_10,param_1 + 9,3);
  }
  else {
    iVar4 = -1;
    pcVar5 = param_1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (iVar4 != -0x13) {
      return false;
    }
    FUN_10013ea4((char *)local_c,param_1 + 4,3);
    FUN_10013ea4(local_9,param_1 + 0xc,5);
    FUN_10013ea4((char *)local_10,param_1 + 8,3);
    param_2 = 0x152;
  }
  local_4 = 0;
  local_d = 0;
  uVar2 = FUN_10013c99(local_c);
  uVar3 = FUN_1000ef10(uVar2,param_2);
  iVar4 = FUN_10013d2e(local_10);
  return (short)uVar3 == iVar4;
}


