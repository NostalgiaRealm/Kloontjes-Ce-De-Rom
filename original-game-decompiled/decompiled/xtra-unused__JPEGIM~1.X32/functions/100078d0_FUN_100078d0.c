
/* ==== FUN_100078d0 @ 100078d0 ==== 
 * signature: uint __cdecl FUN_100078d0(int param_1)
 * body: 100078d0-100079cf
 */

uint __cdecl FUN_100078d0(int param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  undefined1 local_9;
  int *local_8;
  int *local_4;
  
  local_9 = 0;
  iVar5 = *(int *)(param_1 + 0x18c);
  if ((*(char *)(param_1 + 0xd0) == '\0') || (*(int *)(param_1 + 0x94) == 0)) {
    return in_EAX & 0xffffff00;
  }
  if (*(int *)(iVar5 + 0x70) == 0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) * 0x18);
    *(undefined4 *)(iVar5 + 0x70) = uVar1;
  }
  piVar6 = *(int **)(iVar5 + 0x70);
  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 0xcc);
  local_4 = (int *)0x0;
  local_8 = piVar6;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      psVar7 = *(short **)(iVar5 + 0x4c);
      if (psVar7 == (short *)0x0) {
        return (uint)piVar6 & 0xffffff00;
      }
      uVar2 = 0;
      do {
        if (*psVar7 == 0) {
          return uVar2 & 0xffffff00;
        }
        psVar7 = psVar7 + 1;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < 6);
      piVar6 = (int *)(*(int *)(param_1 + 0x94) + iVar4);
      if (*piVar6 < 0) {
        return uVar2 & 0xffffff00;
      }
      iVar3 = 5;
      piVar8 = local_8;
      do {
        piVar8 = piVar8 + 1;
        piVar6 = piVar6 + 1;
        *piVar8 = *piVar6;
        if (*piVar6 != 0) {
          local_9 = 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar4 = iVar4 + 0x100;
      iVar5 = iVar5 + 0x54;
      local_8 = local_8 + 6;
      piVar6 = (int *)((int)local_4 + 1);
      local_4 = piVar6;
    } while ((int)piVar6 < *(int *)(param_1 + 0x24));
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),local_9);
}


