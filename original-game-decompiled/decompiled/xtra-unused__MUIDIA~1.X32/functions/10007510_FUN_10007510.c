
/* ==== FUN_10007510 @ 10007510 ==== 
 * signature: char * __thiscall FUN_10007510(void * this, int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, int * param_7, byte param_8, int param_9, int param_10)
 * body: 10007510-10007887;100078b8-10007936
 */

char * __thiscall
FUN_10007510(void *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6
            ,int *param_7,byte param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_7c [12];
  undefined1 local_70 [12];
  undefined1 local_64 [12];
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  undefined1 local_40 [12];
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007937;
  *unaff_FS_OFFSET = &local_10;
  local_1c = this;
  FUN_10006d60(this,param_1,param_2);
  local_8 = 0;
  local_30 = (uint)param_8;
  local_2c = *param_3;
  local_24 = *param_4;
  local_34 = *param_2;
  local_28 = 0;
  local_14 = param_1 + param_10 * 0x34;
  *(int *)(local_14 + 0x20) = *param_6;
  *(int *)(local_14 + 0x24) = *param_7;
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = param_10 + 1;
  FUN_10006800((void *)param_9,param_2,param_3,param_4,param_5,param_6,param_7,1);
  *param_6 = *(int *)(local_14 + 0x20);
  *param_7 = *(int *)(local_14 + 0x24);
  *param_2 = param_10 + 1;
  *param_4 = 0;
  iVar2 = *(int *)(param_1 + 0xc + *param_2 * 0x34);
  while (iVar2 != 0x35) {
    local_18 = *param_2;
    iVar2 = *(int *)(param_1 + 0xc + local_18 * 0x34);
    if ((iVar2 == 0x37) || (iVar2 == 0x33)) break;
    if ((0 < iVar2) && (iVar2 < 0xa2)) {
      *param_5 = 0;
      iVar2 = *(int *)(param_1 + 0xc + *param_2 * 0x34);
      if (iVar2 == 0x34) {
        FUN_100072f0(local_70,param_1,param_2,param_3,param_4,param_5,param_6,param_7,'\x01');
        local_8 = local_8 & 0xffffff00;
        FUN_10007890();
      }
      else if (iVar2 == 0x36) {
        FUN_100079a0(local_40,param_1,param_2,param_3,param_4,param_5,param_6,param_7,1,param_9);
        local_8 = local_8 & 0xffffff00;
        FUN_100078b0();
      }
      else {
        FUN_10006fd0(local_7c,param_1,param_2,param_3,param_4,param_5,param_6,param_7,'\x01',param_9
                    );
        local_8 = local_8 & 0xffffff00;
        FUN_10007888();
      }
      local_28 = local_28 + 1;
      *param_2 = *param_2 + 1;
      if (local_28 + local_34 < param_10 + -1) {
        local_20 = 0;
        iVar2 = param_1 + (local_28 + local_34) * 0x34;
        FUN_10013480(iVar2,&local_20);
        iVar1 = *param_5;
        if ((iVar1 < local_20) || (iVar1 < 1)) {
          *param_5 = local_20;
          iVar2 = *(int *)(param_1 + 0xc + local_18 * 0x34);
          if (iVar2 == 0x34) {
            FUN_100072f0(local_58,param_1,&local_18,param_3,param_4,param_5,param_6,param_7,'\x01');
            local_8 = local_8 & 0xffffff00;
            FUN_100078a0();
          }
          else if (iVar2 == 0x36) {
            FUN_100079a0(local_4c,param_1,&local_18,param_3,param_4,param_5,param_6,param_7,1,
                         param_9);
            local_8 = local_8 & 0xffffff00;
            FUN_100078a8();
          }
          else {
            FUN_10006fd0(local_64,param_1,&local_18,param_3,param_4,param_5,param_6,param_7,'\x01',
                         param_9);
            local_8 = local_8 & 0xffffff00;
            FUN_10007898();
          }
        }
        else if (*local_1c == '\0') {
          *(int *)(iVar2 + 0x24) = *(int *)(param_1 + 0x24 + local_18 * 0x34) + (iVar1 - local_20);
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0xc + *param_2 * 0x34);
  }
  iVar1 = *param_7 - *(int *)(local_14 + 0x24);
  *(int *)(local_14 + 0x2c) = iVar1;
  iVar2 = local_24;
  if (local_24 <= iVar1) {
    iVar2 = iVar1;
  }
  *(int *)(local_14 + 0x2c) = iVar2;
  if (local_30 == 0) {
    iVar2 = *param_3;
    *(int *)(local_14 + 0x28) = iVar2;
    iVar1 = *(int *)(param_1 + 0x40 + *param_2 * 0x34);
    if (((iVar1 == 0x35) || (iVar1 == 0x37)) || (iVar1 == 0x33)) {
      iVar2 = *(int *)(local_14 + 0x20) + iVar2;
    }
    else {
      iVar2 = *(int *)(local_14 + 0x20) + iVar2 + 8;
    }
    *param_6 = iVar2;
    *param_7 = *(int *)(local_14 + 0x24);
    iVar2 = *(int *)(local_14 + 0x2c);
    if (*(int *)(local_14 + 0x2c) <= local_24) {
      iVar2 = local_24;
    }
    *param_4 = iVar2;
  }
  else {
    *param_6 = *(int *)(local_14 + 0x20);
    iVar2 = *(int *)(param_1 + 0x40 + *param_2 * 0x34);
    if (((iVar2 != 0x35) && (iVar2 != 0x37)) && (iVar2 != 0x33)) {
      *param_7 = *param_7 + 8;
    }
    iVar2 = *param_3;
    if (*param_3 <= local_2c) {
      iVar2 = local_2c;
    }
    *param_3 = iVar2;
    *(int *)(local_14 + 0x28) = iVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


