
/* ==== thunk_FUN_1001e8c0 @ 100011e5 ==== 
 * signature: undefined __cdecl thunk_FUN_1001e8c0(undefined4 param_1, int param_2)
 * body: 100011e5-100011e9
 * thunk to: FUN_1001e8c0
 */

void __cdecl thunk_FUN_1001e8c0(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar2 = thunk_FUN_1001e870(param_2);
  switch(param_1) {
  case 1:
    FUN_10025395(&DAT_10035060,s_Fatal_Error_0x_x_Frame___8li_Gra_1008c438);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10035060;
    break;
  case 2:
    FUN_10025395(&DAT_10035060,s_New_Sync_Error_0x_x_Frame___8li_G_1008c3f4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10035060;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_10025404((char *)(~uVar3 + 0x1003505f),pcVar2,(undefined4 *)&stack0x0000000c);
    iVar4 = -1;
    pcVar2 = (char *)(~uVar3 + 0x1003505f);
    do {
      if (iVar4 == 0) {
        return;
      }
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return;
  case 3:
    FUN_10025395(&DAT_10035060,s_Recoverable_Error_0x_x_Frame___8_1008c3b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10035060;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(~uVar3 + 0x1003505f);
    FUN_10025404(pcVar5,pcVar2,(undefined4 *)&stack0x0000000c);
    uVar3 = 0xffffffff;
    pcVar2 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (99 < DAT_10035260) {
      FUN_10025395(pcVar5 + (~uVar3 - 1),s_error_memory_full__wrap_around___1008c388);
      iVar4 = -1;
      pcVar2 = pcVar5 + (~uVar3 - 1);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      DAT_10035260 = 0;
    }
    (&DAT_10037b70)[DAT_10035260 * 2] = DAT_1003ddb0 * 0x10 + DAT_1003dda4;
    (&DAT_10037b74)[DAT_10035260 * 2] = param_2;
    DAT_10035260 = DAT_10035260 + 1;
    return;
  case 4:
    FUN_10025395(&DAT_10035060,&DAT_1008c434);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10035060;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(~uVar3 + 0x1003505f);
    FUN_10025404(pcVar5,pcVar2,(undefined4 *)&stack0x0000000c);
    uVar3 = 0xffffffff;
    pcVar2 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_10025395(pcVar5 + (~uVar3 - 1),&DAT_1008c434);
    iVar4 = -1;
    pcVar2 = pcVar5 + (~uVar3 - 1);
    do {
      if (iVar4 == 0) {
        return;
      }
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return;
  default:
    FUN_10025395(&DAT_10035060,s_Unknown_error_type_Error_0x_x_Fr_1008c33c);
    return;
  }
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)(~uVar3 + 0x1003505f);
  FUN_10025404(pcVar5,pcVar2,(undefined4 *)&stack0x0000000c);
  uVar3 = 0xffffffff;
  pcVar2 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_10025395(pcVar5 + (~uVar3 - 1),&DAT_1008c434);
  iVar4 = -1;
  pcVar2 = pcVar5 + (~uVar3 - 1);
  do {
    if (iVar4 == 0) {
      return;
    }
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}


