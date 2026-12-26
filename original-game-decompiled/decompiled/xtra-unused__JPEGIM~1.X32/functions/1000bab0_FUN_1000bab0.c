
/* ==== FUN_1000bab0 @ 1000bab0 ==== 
 * signature: undefined __cdecl FUN_1000bab0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1000bab0-1000bc82
 */

void __cdecl FUN_1000bab0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_410;
  int aiStack_400 [256];
  
  iVar1 = *(int *)(param_1 + 0x78);
  iVar2 = param_2 + 0x18;
  iVar9 = param_3 + 0x1c;
  local_410 = 0x7fffffff;
  iVar3 = param_4 + 0x18;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar5 = (uint)*(byte *)(**(int **)(param_1 + 0x7c) + iVar4);
      if ((int)uVar5 < param_2) {
        iVar6 = uVar5 - iVar2;
        iVar10 = (uVar5 - param_2) * 2;
        iVar10 = iVar10 * iVar10;
      }
      else {
        if (iVar2 < (int)uVar5) {
          iVar10 = (uVar5 - iVar2) * 2;
          iVar10 = iVar10 * iVar10;
        }
        else {
          iVar10 = 0;
          if ((int)uVar5 <= iVar2 + param_2 >> 1) {
            iVar6 = uVar5 - iVar2;
            goto LAB_1000bb88;
          }
        }
        iVar6 = uVar5 - param_2;
      }
LAB_1000bb88:
      uVar5 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x7c) + 4) + iVar4);
      if ((int)uVar5 < param_3) {
        iVar7 = uVar5 - iVar9;
        iVar8 = (uVar5 - param_3) * 3;
        iVar10 = iVar10 + iVar8 * iVar8;
      }
      else {
        if (iVar9 < (int)uVar5) {
          iVar7 = (uVar5 - iVar9) * 3;
          iVar10 = iVar10 + iVar7 * iVar7;
        }
        else if ((int)uVar5 <= param_3 + iVar9 >> 1) {
          iVar7 = uVar5 - iVar9;
          goto LAB_1000bbde;
        }
        iVar7 = uVar5 - param_3;
      }
LAB_1000bbde:
      uVar5 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x7c) + 8) + iVar4);
      if ((int)uVar5 < param_4) {
        iVar8 = uVar5 - iVar3;
        iVar10 = iVar10 + (uVar5 - param_4) * (uVar5 - param_4);
      }
      else {
        if (iVar3 < (int)uVar5) {
          iVar10 = iVar10 + (uVar5 - iVar3) * (uVar5 - iVar3);
        }
        else if ((int)uVar5 <= param_4 + iVar3 >> 1) {
          iVar8 = uVar5 - iVar3;
          goto LAB_1000bc34;
        }
        iVar8 = uVar5 - param_4;
      }
LAB_1000bc34:
      iVar6 = iVar6 * 2 * iVar6 * 2 + iVar7 * 3 * iVar7 * 3 + iVar8 * iVar8;
      aiStack_400[iVar4] = iVar10;
      if (iVar6 < local_410) {
        local_410 = iVar6;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar2 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (aiStack_400[iVar3] <= local_410) {
        *(char *)(iVar2 + param_5) = (char)iVar3;
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


