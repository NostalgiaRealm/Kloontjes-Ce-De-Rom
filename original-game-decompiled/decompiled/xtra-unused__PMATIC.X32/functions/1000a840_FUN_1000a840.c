
/* ==== FUN_1000a840 @ 1000a840 ==== 
 * signature: undefined4 __stdcall FUN_1000a840(int * param_1, char * param_2, char * param_3)
 * body: 1000a840-1000a884
 */

undefined4 FUN_1000a840(int *param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  bool bVar5;
  
  uVar1 = 0;
  iVar2 = 0x10;
  pcVar3 = &DAT_100301e0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *param_2 == *pcVar3;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    iVar2 = 0x10;
    bVar5 = true;
    pcVar3 = param_3;
    pcVar4 = &DAT_100301c0;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      (**(code **)(*param_1 + 4))(param_1);
      *(int **)param_3 = param_1;
      uVar1 = 1;
    }
  }
  return uVar1;
}


