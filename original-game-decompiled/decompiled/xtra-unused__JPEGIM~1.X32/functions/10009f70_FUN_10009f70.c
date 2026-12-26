
/* ==== FUN_10009f70 @ 10009f70 ==== 
 * signature: undefined __cdecl FUN_10009f70(int * param_1)
 * body: 10009f70-1000a17c
 */

void __cdecl FUN_10009f70(int *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iStack_8;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
  param_1[0x69] = (int)puVar3;
  *puVar3 = FUN_1000a180;
  puVar3[1] = FUN_1000a1a0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if ((char)param_1[0x44] != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    (**(code **)*param_1)(param_1);
  }
  if (((char)param_1[0x12] == '\0') || (param_1[0x47] < 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iStack_8 = 0;
  iVar8 = param_1[0x33];
  if (0 < param_1[9]) {
    puVar9 = puVar3 + 0xd;
    do {
      bVar2 = true;
      iVar4 = (*(int *)(iVar8 + 8) * *(int *)(iVar8 + 0x24)) / param_1[0x47];
      iVar5 = (*(int *)(iVar8 + 0xc) * *(int *)(iVar8 + 0x24)) / param_1[0x47];
      iVar10 = param_1[0x45];
      iVar6 = param_1[0x46];
      puVar9[0xc] = iVar5;
      if (*(char *)(iVar8 + 0x30) == '\0') {
        bVar2 = false;
        *puVar9 = FUN_1000a2a0;
      }
      else if ((iVar10 == iVar4) && (iVar6 == iVar5)) {
        bVar2 = false;
        *puVar9 = FUN_1000a290;
      }
      else if (iVar10 == iVar4 * 2) {
        if (iVar6 == iVar5) {
          if ((bVar1) && (2 < *(uint *)(iVar8 + 0x28))) {
            *puVar9 = FUN_1000a4a0;
          }
          else {
            *puVar9 = FUN_1000a3c0;
          }
        }
        else {
          if ((iVar10 != iVar4 * 2) || (iVar5 * 2 - iVar6 != 0)) goto LAB_1000a0d0;
          if ((bVar1) && (2 < *(uint *)(iVar8 + 0x28))) {
            *puVar9 = FUN_1000a560;
            *(undefined1 *)(puVar3 + 2) = 1;
          }
          else {
            *puVar9 = FUN_1000a420;
          }
        }
      }
      else {
LAB_1000a0d0:
        if ((iVar10 % iVar4 == 0) && (iVar6 % iVar5 == 0)) {
          *puVar9 = FUN_1000a2b0;
          *(char *)((int)puVar3 + iStack_8 + 0x8c) = (char)(iVar10 / iVar4);
          *(char *)((int)puVar3 + iStack_8 + 0x96) = (char)(iVar6 / iVar5);
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x23;
          (**(code **)*param_1)(param_1);
        }
      }
      if (bVar2) {
        iVar10 = param_1[0x46];
        iVar6 = FUN_10006730(param_1[0x17],param_1[0x45]);
        uVar7 = (**(code **)(param_1[1] + 8))(param_1,1,iVar6,iVar10);
        puVar9[-10] = uVar7;
      }
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + 0x54;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < param_1[9]);
  }
  return;
}


