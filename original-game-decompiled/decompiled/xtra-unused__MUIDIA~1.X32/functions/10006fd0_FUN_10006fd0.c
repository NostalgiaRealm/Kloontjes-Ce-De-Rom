
/* ==== FUN_10006fd0 @ 10006fd0 ==== 
 * signature: char * __thiscall FUN_10006fd0(void * this, int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, int * param_7, char param_8, int param_9)
 * body: 10006fd0-10007280
 */

char * __thiscall
FUN_10006fd0(void *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6
            ,int *param_7,char param_8,int param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  void *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007281;
  *unaff_FS_OFFSET = &local_10;
  local_20 = this;
  FUN_10006d60(this,param_1,param_2);
  local_8 = 0;
  local_1c = 0;
  local_24 = *param_2;
  local_18 = 0;
  local_14 = *(int **)(param_9 + 0x2c);
  if ((local_24 < 0) || (*local_14 <= local_24)) {
    FUN_10017b20(local_1ac,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_1ac,&DAT_10021fd0);
  }
  else {
    iVar3 = (**(code **)(**(int **)(local_14[3] + 4) + 0x20))
                      (*(int **)(local_14[3] + 4),local_14[2]);
    local_14[4] = *(int *)(iVar3 + local_24 * 4);
    (**(code **)(**(int **)(local_14[3] + 4) + 0x24))(*(int **)(local_14[3] + 4),local_14[2]);
  }
  puVar2 = (undefined4 *)local_14[4];
  if (puVar2 == (undefined4 *)0x0) {
    if (*(char *)((int)this + 1) == '\0') {
      FUN_100123e0(param_1 + *param_2 * 0x34);
    }
    FUN_10013480(param_1 + *param_2 * 0x34,&local_18);
  }
  else {
    local_18 = puVar2[2];
    if (*(char *)((int)this + 1) == '\0') {
      iVar3 = *param_2;
      *puVar2 = *(undefined4 *)(param_1 + 0x28 + iVar3 * 0x34);
      puVar2[1] = *(undefined4 *)(param_1 + iVar3 * 0x34 + 0x2c);
    }
  }
  if (*(char *)this == '\0') {
    if (local_18 < *param_5) {
      local_1c = *param_5 - local_18;
    }
    else {
      *param_5 = local_18;
    }
    *(int *)(param_1 + 0x20 + *param_2 * 0x34) = *param_6;
  }
  if (param_8 == '\0') {
    if ((*(char *)this == '\0') &&
       (*(int *)(param_1 + 0x24 + *param_2 * 0x34) = *param_7 + local_1c, *(char *)this == '\0')) {
      *param_6 = *param_6 + *(int *)(param_1 + 0x28 + *param_2 * 0x34) + 4;
    }
    else {
      *param_6 = *(int *)(param_1 + 0x28 + *param_2 * 0x34) +
                 *(int *)(param_1 + *param_2 * 0x34 + 0x20) + 4;
    }
    iVar3 = *(int *)(param_1 + 0x28 + *param_2 * 0x34);
    if (iVar3 <= *param_3) {
      iVar3 = *param_3;
    }
    *param_3 = iVar3;
    piVar1 = (int *)(param_1 + 0x2c + *param_2 * 0x34);
    iVar3 = *piVar1;
    if (*param_4 < iVar3) {
      *param_4 = iVar3;
    }
    else if ((*(char *)((int)this + 1) == '\0') && (*(char *)((int)this + 2) == '\0')) {
      *piVar1 = *param_4 - local_1c;
    }
  }
  else {
    if ((*(char *)this == '\0') &&
       (*(int *)(param_1 + 0x24 + *param_2 * 0x34) = *param_7, *(char *)this == '\0')) {
      *param_7 = *param_7 + *(int *)(param_1 + 0x2c + *param_2 * 0x34) + 4;
    }
    else {
      *param_7 = *(int *)(param_1 + 0x24 + *param_2 * 0x34) +
                 *(int *)(param_1 + *param_2 * 0x34 + 0x2c) + 4;
    }
    piVar1 = (int *)(param_1 + 0x28 + *param_2 * 0x34);
    iVar3 = *piVar1;
    if (*param_3 < iVar3) {
      *param_3 = iVar3;
    }
    else if ((*(char *)((int)this + 1) == '\0') && (*(char *)((int)this + 2) == '\0')) {
      *piVar1 = *param_3;
    }
    iVar3 = *(int *)(param_1 + 0x2c + *param_2 * 0x34);
    if (iVar3 <= *param_4) {
      iVar3 = *param_4;
    }
    *param_4 = iVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


