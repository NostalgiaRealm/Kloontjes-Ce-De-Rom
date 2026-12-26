
/* ==== FUN_1000d070 @ 1000d070 ==== 
 * signature: undefined4 __stdcall FUN_1000d070(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1000d070-1000d0f6
 */

undefined4 FUN_1000d070(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_retaddr;
  char local_78 [120];
  
  pcVar2 = s_Effect__Null_Effect_Symbol___nul_10035464;
  pcVar6 = local_78;
  for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  *pcVar6 = *pcVar2;
  uVar4 = 0xffffffff;
  pcVar2 = local_78;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)(**(code **)(**(int **)(param_3 + 0xc) + 0xc))
                             (*(int **)(param_3 + 0xc),~uVar4 - 1);
  if (pcVar2 == (char *)0x0) {
    return 0x80040002;
  }
  uVar4 = 0xffffffff;
  pcVar6 = &stack0xffffff80;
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
  pcVar7 = pcVar2;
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
  *unaff_retaddr = pcVar2;
  return 0;
}


