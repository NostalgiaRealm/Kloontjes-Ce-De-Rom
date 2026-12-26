
/* ==== FUN_10006db0 @ 10006db0 ==== 
 * signature: int __stdcall FUN_10006db0(undefined4 param_1, int * param_2)
 * body: 10006db0-10006ea1
 */

int FUN_10006db0(undefined4 param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  char cStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  int iStack_8;
  
  cStack_10c = (char)unaff_ESI;
  uStack_10b = (undefined1)((uint)unaff_ESI >> 8);
  uStack_10a = (undefined1)((uint)unaff_ESI >> 0x10);
  uStack_109 = (undefined1)((uint)unaff_ESI >> 0x18);
  iVar5 = (**(code **)(*param_2 + 0xc))(param_2,2,0);
  if (iVar5 == 0) {
    uVar6 = 0xffffffff;
    cStack_10c = '\0';
    pcVar8 = (char *)(*(int *)(iStack_8 + 4) + 0x22);
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    pcVar9 = &cStack_10c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar5 = *(int *)(iStack_8 + 4);
    cVar1 = *(char *)(iVar5 + 0x125);
    uVar4 = *(undefined2 *)(iVar5 + 0x124);
    cVar2 = *(char *)(iVar5 + 0x127);
    cVar3 = *(char *)(iVar5 + 0x126);
    iVar5 = FUN_1000ca80(param_2,&cStack_10c);
    if (iVar5 == 0) {
      iVar5 = FUN_1000ca10(param_2,(char)uVar4);
      if (iVar5 == 0) {
        iVar5 = FUN_1000ca10(param_2,cVar1);
        if (iVar5 == 0) {
          iVar5 = FUN_1000ca10(param_2,cVar3);
          if (iVar5 == 0) {
            iVar5 = FUN_1000ca10(param_2,cVar2);
          }
        }
      }
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return iVar5;
}


