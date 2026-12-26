
/* ==== FUN_004c7795 @ 004c7795 ==== 
 * signature: undefined __stdcall FUN_004c7795(uint * param_1, int param_2, short param_3)
 * body: 004c7795-004c7832
 */

void FUN_004c7795(uint *param_1,int param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  
  if (*(short *)(param_2 + 0x20) == param_3) {
    uVar2 = FUN_004c8e3f(param_3);
    uVar1 = (ushort)uVar2;
    if (uVar1 != 0) {
      sVar5 = 1;
      iVar3 = **(int **)(param_2 + 0x2a) + 8;
      if ((*(byte *)(param_2 + 0x33) & 1) != 0) {
        sVar5 = -1;
        iVar3 = iVar3 + (uVar2 & 0xffff) * 8 + -8;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          *(char *)((int)param_1 + 2) = (char)((ushort)*(undefined2 *)(iVar3 + 2) >> 8);
          *(char *)((int)param_1 + 1) = (char)((ushort)*(undefined2 *)(iVar3 + 4) >> 8);
          *(char *)param_1 = (char)((ushort)*(undefined2 *)(iVar3 + 6) >> 8);
          if (((uVar4 != 0) && ((int)(uint)uVar4 < (int)((uVar2 & 0xffff) - 1))) &&
             ((*param_1 & 0xffffff) == 0xffffff)) {
            *(undefined1 *)((int)param_1 + 2) = 0xfe;
          }
          uVar4 = uVar4 + 1;
          param_1 = param_1 + 1;
          iVar3 = iVar3 + sVar5 * 8;
        } while (uVar4 < uVar1);
      }
    }
  }
  return;
}


