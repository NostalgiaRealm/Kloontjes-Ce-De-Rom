
/* ==== FUN_100098c0 @ 100098c0 ==== 
 * signature: undefined __fastcall FUN_100098c0(int * param_1)
 * body: 100098c0-10009938
 */

void __fastcall FUN_100098c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  char *pcVar5;
  undefined4 local_10 [4];
  
  FUN_10009a00(param_1);
  FUN_10009690((int)param_1);
  (**(code **)(*param_1 + 0x18))(local_10);
  piVar2 = (int *)FUN_10006890(*DAT_1002a0bc);
  if (param_1[0xb] == 0) {
    pcVar5 = (char *)param_1[7];
    iVar4 = param_1[7];
  }
  else {
    pcVar5 = (char *)param_1[10];
    iVar4 = param_1[10];
  }
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  (**(code **)(*piVar2 + 100))(unaff_EBX,local_10[0],iVar4,~uVar3 - 1);
  FUN_10009860((int)param_1);
  return;
}


