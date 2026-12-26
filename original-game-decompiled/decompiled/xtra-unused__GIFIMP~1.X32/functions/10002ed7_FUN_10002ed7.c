
/* ==== FUN_10002ed7 @ 10002ed7 ==== 
 * signature: uint __cdecl FUN_10002ed7(int param_1)
 * body: 10002ed7-10003023
 */

uint __cdecl FUN_10002ed7(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte local_5;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x134);
  piVar2 = (int *)(param_1 + 0x130);
  if (*piVar2 < *(int *)(param_1 + 0x148) + *piVar1) {
    do {
      if (*(char *)(param_1 + 0x138) != '\0') {
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x400;
        (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
        return *(uint *)(param_1 + 0x144);
      }
      local_5 = 0;
      *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(*(int *)(param_1 + 300) + 0x26 + param_1);
      *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(*(int *)(param_1 + 300) + param_1 + 0x27);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                (*(int **)(param_1 + 0x10),&local_5,1,&local_4);
      uVar8 = 0;
      if (local_4 == 1) {
        uVar8 = (uint)local_5;
      }
      if (uVar8 == 0) {
        *(undefined1 *)(param_1 + 0x138) = 1;
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x400;
        (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
        return *(uint *)(param_1 + 0x144);
      }
      FUN_10003909(*(int **)(param_1 + 0x10),param_1 + 0x2a,uVar8);
      iVar7 = (*piVar1 - *piVar2) + 0x10;
      iVar3 = (uVar8 + 2) * 8;
      *piVar1 = iVar7;
      *(uint *)(param_1 + 300) = uVar8 + 2;
      *piVar2 = iVar3;
    } while (iVar3 < *(int *)(param_1 + 0x148) + iVar7);
  }
  iVar7 = *piVar1;
  bVar4 = *(byte *)(param_1 + 0x2a + (iVar7 >> 3));
  iVar3 = param_1 + (iVar7 >> 3);
  bVar5 = *(byte *)(iVar3 + 0x29);
  bVar6 = *(byte *)(iVar3 + 0x28);
  *piVar1 = iVar7 + *(int *)(param_1 + 0x148);
  return (int)((uint)bVar5 << 8 | (uint)bVar4 << 0x10 | (uint)bVar6) >> ((byte)iVar7 & 7) &
         (1 << ((byte)*(int *)(param_1 + 0x148) & 0x1f)) - 1U;
}


