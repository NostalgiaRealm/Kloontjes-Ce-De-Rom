
/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: int __cdecl FUN_10004af0(int * param_1, char param_2, undefined4 * param_3, uint * param_4, int * param_5)
 * body: 10004af0-10004d5a
 */

int __cdecl FUN_10004af0(int *param_1,char param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint uStack_4;
  
  iVar11 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_2 == '\0') {
    local_c = 0x4000;
    local_14 = 0x4000;
    iVar8 = (**(code **)(*param_1 + 0x14))(param_1,param_3,0x4000,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != local_c) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
  }
  else if (param_2 == '\x01') {
    local_14 = 4;
    pcVar5 = *(code **)(*param_1 + 0x14);
    iVar8 = (*pcVar5)(param_1,&local_c,4,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != 4) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    iVar8 = *param_5;
    local_8 = (**(code **)(iVar8 + 0x10))(param_5,4);
    if (local_8 == 0) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    iVar11 = (**(code **)(iVar8 + 0x20))(param_5,local_8);
    if (iVar11 == 0) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    local_14 = local_c;
    iVar8 = (*pcVar5)(param_1,iVar11,local_c,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != local_c) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    iVar8 = 0;
    uVar9 = 0;
    do {
      pbVar1 = (byte *)(iVar8 + iVar11);
      if ((*pbVar1 & 0x80) == 0) {
        cVar3 = *(char *)(uVar9 + iVar11);
        puVar12 = (undefined4 *)(uVar9 + 1 + iVar11);
        puVar13 = param_3;
        for (uVar10 = (uint)(int)cVar3 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar10 = (int)cVar3 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        uVar7 = (uint)*(char *)(uVar9 + iVar11);
        uVar10 = uVar7 + 1 + uVar9;
      }
      else {
        uVar10 = uVar9 + 2;
        uVar4 = *(undefined1 *)(uVar9 + 1 + iVar11);
        *(undefined1 *)(iVar8 + (int)param_3) = uVar4;
        bVar2 = *pbVar1;
        uStack_4 = bVar2 & 0x7f;
        puVar12 = (undefined4 *)((undefined1 *)(iVar8 + (int)param_3) + 1);
        for (uVar9 = uStack_4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar12 = CONCAT22(CONCAT11(uVar4,uVar4),CONCAT11(uVar4,uVar4));
          puVar12 = puVar12 + 1;
        }
        for (uVar9 = bVar2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar12 = uVar4;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        uVar7 = *pbVar1 & 0x7f;
      }
      iVar8 = iVar8 + uVar7;
      uVar9 = uVar10;
    } while (uVar10 < local_c);
    local_c = local_c + 4;
  }
  else {
    if (param_2 != '\x02') {
      local_10 = -0x7ffbed3d;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    local_c = 1;
    local_14 = 1;
    iVar8 = (**(code **)(*param_1 + 0x14))(param_1,param_3,1,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != local_c) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    uVar4 = *(undefined1 *)param_3;
    uVar6 = CONCAT11(uVar4,uVar4);
    puVar12 = (undefined4 *)((int)param_3 + 1);
    for (iVar8 = 0xfff; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = CONCAT22(uVar6,uVar6);
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = uVar6;
    *(undefined1 *)((int)puVar12 + 2) = uVar4;
  }
  *param_4 = local_c;
  iVar8 = local_10;
LAB_10004d26:
  local_10 = iVar8;
  if (local_8 != 0) {
    if (iVar11 != 0) {
      (**(code **)(*param_5 + 0x24))(param_5,local_8);
    }
    (**(code **)(*param_5 + 0x14))(param_5,local_8);
  }
  return local_10;
}


