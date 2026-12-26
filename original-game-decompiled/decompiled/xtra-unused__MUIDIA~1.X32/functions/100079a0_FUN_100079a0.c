
/* ==== FUN_100079a0 @ 100079a0 ==== 
 * signature: void * __thiscall FUN_100079a0(void * this, int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, int * param_7, byte param_8, int param_9)
 * body: 100079a0-10007bd9
 */

void * __thiscall
FUN_100079a0(void *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6
            ,int *param_7,byte param_8,int param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_34 [11];
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  void *local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007be2;
  *unaff_FS_OFFSET = &local_10;
  local_1c = this;
  FUN_10006d60(this,param_1,param_2);
  local_14 = (uint)param_8;
  local_8 = 0;
  local_28 = *param_3;
  local_24 = *param_4;
  local_29 = '\0';
  local_20 = *param_2;
  local_18 = local_20 + 1;
  iVar5 = local_18;
  if (param_8 == 0) {
    piVar2 = (int *)(param_1 + 0xc + local_18 * 0x34);
    iVar1 = *piVar2;
    while (iVar1 == 0x46) {
      piVar2 = piVar2 + 0xd;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    iVar1 = param_1 + iVar5 * 0x34;
    if ((*(int *)(iVar1 + 0xc) == 0x37) && (*(int *)(iVar1 + 0x40) == 0x36)) {
      local_29 = '\x01';
    }
  }
  iVar1 = param_1 + local_20 * 0x34;
  *(int *)(iVar1 + 0x20) = *param_6;
  *(int *)(iVar1 + 0x24) = *param_7;
  *param_4 = 0;
  if (param_8 == 0) {
    *param_3 = 0;
  }
  *param_2 = *param_2 + 1;
  FUN_10006800((void *)param_9,param_2,param_3,param_4,param_5,param_6,param_7,1);
  if (local_14 == 0) {
LAB_10007abb:
    if (*param_3 == 0) goto LAB_10007af1;
  }
  else if (*param_3 <= local_28) {
    if (local_14 != 0) goto LAB_10007af1;
    goto LAB_10007abb;
  }
  *param_2 = local_18;
  *param_6 = *(int *)(iVar1 + 0x20);
  *param_7 = *(int *)(iVar1 + 0x24);
  FUN_10006800((void *)param_9,param_2,param_3,param_4,param_5,param_6,param_7,1);
LAB_10007af1:
  iVar3 = *param_7 - *(int *)(iVar1 + 0x24);
  *(int *)(iVar1 + 0x2c) = iVar3;
  iVar4 = local_24;
  if (local_24 <= iVar3) {
    iVar4 = iVar3;
  }
  *(int *)(iVar1 + 0x2c) = iVar4;
  if (local_14 == 0) {
    iVar4 = *param_3;
    *(int *)(iVar1 + 0x28) = iVar4;
    iVar3 = *(int *)(param_1 + 0x40 + *param_2 * 0x34);
    if (((iVar3 == 0x35) || (iVar3 == 0x37)) || (iVar3 == 0x33)) {
      iVar4 = *(int *)(iVar1 + 0x20) + iVar4;
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x20) + iVar4 + 8;
    }
    *param_6 = iVar4;
    *param_7 = *(int *)(iVar1 + 0x24);
    iVar4 = *(int *)(iVar1 + 0x2c);
    if (*(int *)(iVar1 + 0x2c) <= local_24) {
      iVar4 = local_24;
    }
    *param_4 = iVar4;
  }
  else {
    *param_6 = *(int *)(iVar1 + 0x20);
    iVar4 = *param_3;
    if (*param_3 <= local_28) {
      iVar4 = local_28;
    }
    *param_3 = iVar4;
    *(int *)(iVar1 + 0x28) = iVar4;
  }
  if (local_29 != '\0') {
    *param_2 = local_20;
    FUN_10007510(local_34,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,param_9,
                 iVar5 + 1);
    local_8 = local_8 & 0xffffff00;
    FUN_10007bda();
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


