
/* ==== FUN_10004db0 @ 10004db0 ==== 
 * signature: undefined __cdecl FUN_10004db0(undefined4 param_1, int param_2)
 * body: 10004db0-10004fda
 */

void __cdecl FUN_10004db0(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar2 = FUN_10004d70(param_2);
  switch(param_1) {
  case 1:
    _sprintf(&DAT_10034be0,s_Fatal_Error_0x_x_Frame___8li_Gra_10023a50,param_2,DAT_100768b0,
             DAT_100768b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    break;
  case 2:
    _sprintf(&DAT_10034be0,s_New_Sync_Error_0x_x_Frame___8li_G_10023a18,param_2,DAT_100768b0,
             DAT_100768b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _vsprintf((char *)(~uVar3 + 0x10034bdf),pcVar2,&stack0x0000000c);
    iVar4 = -1;
    pcVar2 = (char *)(~uVar3 + 0x10034bdf);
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
    _sprintf(&DAT_10034be0,s_Recoverable_Error_0x_x_Frame___8_100239e0,param_2,DAT_100768b0,
             DAT_100768b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(~uVar3 + 0x10034bdf);
    _vsprintf(pcVar5,pcVar2,&stack0x0000000c);
    uVar3 = 0xffffffff;
    pcVar2 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (99 < DAT_10034de0) {
      _sprintf(pcVar5 + (~uVar3 - 1),s_error_memory_full__wrap_around___100239b8);
      iVar4 = -1;
      pcVar2 = pcVar5 + (~uVar3 - 1);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      DAT_10034de0 = 0;
    }
    (&DAT_100768c0)[DAT_10034de0 * 2] = DAT_100768b0 * 0x10 + DAT_100768b4;
    (&DAT_100768c4)[DAT_10034de0 * 2] = param_2;
    DAT_10034de0 = DAT_10034de0 + 1;
    return;
  case 4:
    _sprintf(&DAT_10034be0,&DAT_10023a4c);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(~uVar3 + 0x10034bdf);
    _vsprintf(pcVar5,pcVar2,&stack0x0000000c);
    uVar3 = 0xffffffff;
    pcVar2 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _sprintf(pcVar5 + (~uVar3 - 1),&DAT_10023a4c);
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
    _sprintf(&DAT_10034be0,s_Unknown_error_type_Error_0x_x_Fr_10023978,param_2,DAT_100768b0,
             DAT_100768b4);
    return;
  }
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)(~uVar3 + 0x10034bdf);
  _vsprintf(pcVar5,pcVar2,&stack0x0000000c);
  uVar3 = 0xffffffff;
  pcVar2 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _sprintf(pcVar5 + (~uVar3 - 1),&DAT_10023a4c);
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


