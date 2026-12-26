
/* ==== FUN_00441b84 @ 00441b84 ==== 
 * signature: undefined __stdcall FUN_00441b84(int * param_1, uint param_2)
 * body: 00441b84-00441c66
 */

void FUN_00441b84(int *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = FUN_0040ef28(param_1);
  cVar1 = *(char *)(*param_1 + 0x5c);
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    cVar2 = FUN_0040ed25();
    if (cVar2 != '\0') {
      *(undefined1 *)(*param_1 + 0x5c) = 1;
    }
  }
  else {
    *(char *)(*param_1 + 0x5c) = '\0';
  }
  bVar3 = FUN_0040f070(param_1);
  bVar4 = FUN_0040f03a(param_1);
  cVar2 = DAT_0052d494;
  if (bVar4) {
    if (((bVar3) || (iVar5 == 0)) || (*(char *)(*param_1 + 0x5c) != cVar1)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
  }
  iVar5 = ((int)((param_2 & 0xffff) * 1000) >> 0x10) + ((int)param_2 >> 0x10) * 1000;
  FUN_0040ef63(param_1,iVar5);
  if (iVar5 == 0) {
    FUN_00442186(param_1);
  }
  else {
    if (bVar3) {
      iVar5 = *param_1;
      if ((*(int *)(iVar5 + 0x1e) == 0) && (*(char *)(iVar5 + 0x5c) != '\0')) {
        FUN_0040ed84(param_1);
      }
      else if ((*(int *)(iVar5 + 0x1a) == 0) && (*(char *)(iVar5 + 0x5c) == '\0')) {
        FUN_0040ed72(param_1);
      }
    }
    if (cVar2 != '\0') {
      FUN_00442140(param_1);
    }
  }
  return;
}


