
/* ==== FUN_10002760 @ 10002760 ==== 
 * signature: undefined __fastcall FUN_10002760(void * param_1)
 * body: 10002760-1000287a
 */

void __fastcall FUN_10002760(void *param_1)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10 [16];
  
  if ((*(int *)((int)param_1 + 0x210) == 0) || (*(int *)((int)param_1 + 0x214) < 1)) {
    bVar2 = FUN_10001500(*(int *)((int)param_1 + 0x208) + 8);
    if (CONCAT31(extraout_var_00,bVar2) == 0) {
      uVar4 = 0xffffffff;
      pcVar6 = (char *)(*(int *)((int)param_1 + 0x208) + 8);
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = local_10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    else {
      iVar3 = FUN_10001450((LPCSTR)(*(int *)((int)param_1 + 0x208) + 8));
      if (iVar3 == 2) {
        return;
      }
    }
    FUN_10001570();
    FUN_10001080(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x208) + 4),local_10);
  }
  else {
    bVar2 = FUN_10001500(*(int *)((int)param_1 + 0x210));
    if (CONCAT31(extraout_var,bVar2) == 0) {
      uVar4 = 0xffffffff;
      pcVar6 = *(char **)((int)param_1 + 0x210);
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = local_10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    else {
      iVar3 = FUN_10001450(*(LPCSTR *)((int)param_1 + 0x210));
      if (iVar3 == 2) {
        return;
      }
    }
    FUN_10001570();
    iVar3 = FUN_10001080(param_1,*(undefined4 *)((int)param_1 + 0x214),local_10);
    if (iVar3 != 0) {
      return;
    }
  }
  return;
}


