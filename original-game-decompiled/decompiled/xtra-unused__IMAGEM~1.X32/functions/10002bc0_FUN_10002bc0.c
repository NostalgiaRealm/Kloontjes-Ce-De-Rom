
/* ==== FUN_10002bc0 @ 10002bc0 ==== 
 * signature: int __stdcall FUN_10002bc0(int param_1)
 * body: 10002bc0-10002d04
 */

int FUN_10002bc0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 **ppuVar5;
  undefined1 *puStack_114;
  undefined1 local_108 [256];
  int iStack_8;
  
  puStack_114 = local_108;
  DAT_10011a50 = (char *)0x0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000d1e0);
  if ((iVar3 == 0) && (iVar3 = (*pcRam2253ddce)(&DAT_1000d280,iStack_8,&DAT_10011a54), iVar3 == 0))
  {
    DAT_10011a50 = operator_new(0x104);
    iVar3 = (*pcRam2253ddde)(&DAT_1000d280,*(undefined4 *)(iStack_8 + 4),0x104,&puStack_114);
    if (iVar3 == 0) {
      uVar4 = 0xffffffff;
      ppuVar5 = &puStack_114;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *(char *)ppuVar5;
        ppuVar5 = (undefined1 **)((int)ppuVar5 + 1);
      } while (cVar1 != '\0');
      _strncpy(DAT_10011a50,(char *)&puStack_114,~uVar4 - 1);
      iVar3 = (**(code **)(*DAT_10011a54 + 0xc))(DAT_10011a54,0,1);
      if (iVar3 == 0) {
        iVar3 = FUN_10003360();
        return iVar3;
      }
    }
  }
  (*pcRam2253ddae)(&DAT_1000d280);
  if (DAT_10011a54 != (int *)0x0) {
    (**(code **)(*DAT_10011a54 + 0x10))(DAT_10011a54);
    (**(code **)(*DAT_10011a54 + 8))(DAT_10011a54);
    DAT_10011a54 = (int *)0x0;
  }
  if (DAT_10011a50 != (char *)0x0) {
    FUN_10004310(DAT_10011a50);
    DAT_10011a50 = (char *)0x0;
  }
  return iVar3;
}


