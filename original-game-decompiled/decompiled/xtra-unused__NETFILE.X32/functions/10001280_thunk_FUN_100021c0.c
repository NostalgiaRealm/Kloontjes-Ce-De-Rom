
/* ==== thunk_FUN_100021c0 @ 10001280 ==== 
 * signature: int __stdcall thunk_FUN_100021c0(undefined4 param_1, char * param_2, PLONG param_3)
 * body: 10001280-10001284
 * thunk to: FUN_100021c0
 */

int thunk_FUN_100021c0(undefined4 param_1,char *param_2,PLONG param_3)

{
  char cVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  LVar2 = *param_3;
  *param_2 = '\0';
  iVar3 = FUN_10002330((HKEY)0x80000000,&DAT_1001aa50,param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = s__shell_open_command_1001aa38;
  do {
    pcVar8 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *param_3 = LVar2;
  iVar3 = FUN_10002330((HKEY)0x80000000,param_2,param_2,param_3);
  if (iVar3 != 0) {
    FUN_10002280(param_2);
  }
  return iVar3;
}


