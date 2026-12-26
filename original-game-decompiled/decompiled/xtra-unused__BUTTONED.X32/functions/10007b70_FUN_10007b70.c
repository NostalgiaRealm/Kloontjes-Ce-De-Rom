
/* ==== FUN_10007b70 @ 10007b70 ==== 
 * signature: undefined __stdcall FUN_10007b70(int * param_1, int * param_2)
 * body: 10007b70-10007e1f
 */

void FUN_10007b70(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  HGLOBAL pvVar3;
  int *piVar4;
  int iVar5;
  int xLeft;
  int yTop;
  int xRight;
  int yBottom;
  HGLOBAL local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 local_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60 [3];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_28;
  int local_24;
  int local_20;
  
  bVar2 = true;
  iVar5 = param_1[1];
  puVar1 = *(undefined4 **)(iVar5 + 8);
  local_9c = (HGLOBAL)0x0;
  local_88 = 0;
  local_54 = *(int *)(iVar5 + 0x30);
  if ((((*(int *)(iVar5 + 0x28) == *param_2) && (param_2[2] == local_54)) &&
      (param_2[1] == *(int *)(iVar5 + 0x2c))) && (param_2[3] == *(int *)(iVar5 + 0x34))) {
    bVar2 = false;
  }
  local_70 = *param_2;
  local_6c = param_2[1];
  local_68 = param_2[2];
  local_64 = param_2[3];
  *(int *)(iVar5 + 0x28) = *param_2;
  *(int *)(param_1[1] + 0x30) = param_2[2];
  *(int *)(param_1[1] + 0x2c) = param_2[1];
  *(int *)(param_1[1] + 0x34) = param_2[3];
  iVar5 = param_1[1];
  local_98 = *(int *)(iVar5 + 0x3c);
  local_94 = *(int *)(iVar5 + 0x40);
  local_90 = *(int *)(iVar5 + 0x44);
  local_8c = *(int *)(iVar5 + 0x48);
  pvVar3 = (HGLOBAL)FUN_100094d0((undefined4 *)(*(int *)(iVar5 + 0x20) + 8),1);
  iVar5 = param_1[1];
  if ((*(int *)(iVar5 + 0x1c) == 1) ||
     ((((local_90 == 0 && (local_98 == 0)) && ((local_8c == 0 && (local_94 == 0)))) || (bVar2)))) {
    if (pvVar3 == (HGLOBAL)0x0) {
      yBottom = 0;
      xRight = 0;
      yTop = 0;
      xLeft = 0;
    }
    else {
      FUN_10009b50(pvVar3,&local_50);
      local_94 = *param_2;
      local_98 = param_2[1];
      local_8c = param_2[2];
      local_90 = param_2[3];
      piVar4 = (int *)FUN_1000c7e0(local_60,local_4c,local_48,&local_98);
      xLeft = *piVar4;
      yTop = piVar4[1];
      xRight = piVar4[2];
      yBottom = piVar4[3];
      iVar5 = param_1[1];
      local_80 = xLeft;
      local_7c = yTop;
      local_78 = xRight;
      local_74 = yBottom;
    }
    SetRect((LPRECT)(iVar5 + 0x3c),xLeft,yTop,xRight,yBottom);
  }
  if ((pvVar3 != (HGLOBAL)0x0) && (iVar5 = param_1[1], *(int *)(iVar5 + 0x1c) != 1)) {
    local_70 = local_94;
    local_6c = local_98;
    local_68 = local_8c;
    local_64 = local_90;
    local_9c = (HGLOBAL)FUN_100094d0((undefined4 *)(*(int *)(iVar5 + 0x20) + 8),
                                     *(int *)(iVar5 + 0x1c));
    if (local_9c == (HGLOBAL)0x0) {
      FUN_1000c6e0((int *)(*(int *)(param_1[1] + 0x20) + 8),*(int *)(param_1[1] + 0x1c),
                   (int *)&local_9c,&local_88);
    }
    if ((pvVar3 != (HGLOBAL)0x0) && (local_9c != (HGLOBAL)0x0)) {
      FUN_10009b50(pvVar3,&local_50);
      FUN_10009b50(local_9c,&local_28);
      if ((local_24 == local_4c) && (local_20 == local_48)) {
        local_70 = *param_2;
        local_6c = param_2[1];
        local_68 = param_2[2];
        local_64 = param_2[3];
      }
    }
  }
  (**(code **)*puVar1)(puVar1,&DAT_1001f1d0,local_84);
  iVar5 = param_1[1];
  FUN_10007e20(param_1,param_2,&local_7c,*(undefined4 *)(iVar5 + 0x20),*(int **)(iVar5 + 0x1c),
               *(int **)(iVar5 + 0x24),(char)*(undefined4 *)(iVar5 + 0x4c),local_90,1,
               *(byte *)(iVar5 + 0x52),*(char *)(iVar5 + 0x51));
  return;
}


