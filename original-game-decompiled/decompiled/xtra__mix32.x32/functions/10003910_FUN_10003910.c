
/* ==== FUN_10003910 @ 10003910 ==== 
 * signature: int __cdecl FUN_10003910(int * param_1, char * param_2, char * param_3)
 * body: 10003910-10003a16
 */

int __cdecl FUN_10003910(int *param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  CHAR *pCVar6;
  char *pcVar7;
  LPSTR pCVar8;
  char *pcVar9;
  undefined4 *unaff_retaddr;
  int *in_stack_00000020;
  
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4b8);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *in_stack_00000020;
  FUN_100117f0((char *)(iVar2 + 0x10),unaff_ESI,0x40);
  *(undefined4 *)(iVar2 + 0xc) = unaff_EBX;
  if (unaff_retaddr != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x90) = *unaff_retaddr;
    *(undefined4 *)(iVar2 + 0x94) = unaff_retaddr[1];
    *(undefined4 *)(iVar2 + 0x98) = unaff_retaddr[2];
    *(undefined4 *)(iVar2 + 0x9c) = unaff_retaddr[3];
  }
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(iVar2 + 0xa0) = 0;
  }
  else {
    uVar4 = 0xffffffff;
    do {
      pcVar7 = param_3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pCVar6 = pcVar7 + -uVar4;
    pCVar8 = (LPSTR)(iVar2 + 0xa0);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pCVar6;
      pCVar6 = pCVar6 + 4;
      pCVar8 = pCVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pCVar8 = *pCVar6;
      pCVar6 = pCVar6 + 1;
      pCVar8 = pCVar8 + 1;
    }
    iVar3 = FUN_1000bcf0((LPSTR)(iVar2 + 0xa0));
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (param_1 != (int *)0x0) {
    FUN_1000ace0((char *)param_1,0x104,(char *)(iVar2 + 0xa8));
  }
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(iVar2 + 0x50) = 0;
    return 0;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  pcVar9 = (char *)(iVar2 + 0x50);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  return 0;
}


