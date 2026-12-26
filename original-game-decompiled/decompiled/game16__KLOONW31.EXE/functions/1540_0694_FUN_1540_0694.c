
/* ==== FUN_1540_0694 @ 1540:0694 ==== 
 * signature: undefined __stdcall16far FUN_1540_0694(long * param_1, uint param_2)
 * body: 1540:0694-1540:06b6;1540:06b8-1540:0714;1540:0716-1540:0777
 */

void __stdcall16far FUN_1540_0694(long *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_2));
  if (cVar1 == '\0') {
    *param_1 = 0;
    return;
  }
  uVar9 = (undefined2)((ulong)DAT_1620_4660 >> 0x10);
  iVar6 = (int)DAT_1620_4660;
  if (*(char *)(iVar6 + 0x5f2b) == '\0') {
    iVar2 = iVar6 + param_2 * 0x18 + 0x18;
  }
  else {
    iVar2 = iVar6 + param_2 * 0x18 + 0xfa8;
  }
  if ((int)param_2 < 0x80) {
    uVar3 = 1;
    uVar5 = 0;
    bVar4 = (byte)param_2 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      do {
        bVar10 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar10;
        bVar4 = bVar4 - 1;
      } while (bVar4 != 0);
    }
    iVar8 = ((int)(param_2 & 0xffe7) >> 3) + iVar6;
    if ((uVar5 & *(uint *)(iVar8 + 0x542c)) == 0 && (uVar3 & *(uint *)(iVar8 + 0x542a)) == 0)
    goto LAB_1540_06f1;
    bVar10 = true;
  }
  else {
LAB_1540_06f1:
    bVar10 = false;
  }
  if (bVar10) {
    iVar6 = param_2 * 4 + iVar6;
    piVar7 = (int *)(iVar6 + 0x5142);
    if (*piVar7 != -0x8000) {
      iVar8 = *piVar7;
      iVar6 = *(int *)(iVar6 + 0x5144);
      goto LAB_1540_0759;
    }
  }
  iVar8 = *(int *)(iVar2 + 0xc);
  iVar6 = *(int *)(iVar2 + 0xe);
LAB_1540_0759:
  ((long *)param_1)[1] = (long)iVar6;
  *param_1 = (long)iVar8;
  return;
}


