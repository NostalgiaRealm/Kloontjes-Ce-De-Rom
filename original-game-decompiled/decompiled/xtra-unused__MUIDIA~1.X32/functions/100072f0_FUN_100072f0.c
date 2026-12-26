
/* ==== FUN_100072f0 @ 100072f0 ==== 
 * signature: void * __thiscall FUN_100072f0(void * this, int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, int * param_7, char param_8)
 * body: 100072f0-100074a7
 */

void * __thiscall
FUN_100072f0(void *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6
            ,int *param_7,char param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  void *in_stack_00000024;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100074a8;
  *unaff_FS_OFFSET = &local_10;
  FUN_10006d60(this,param_1,param_2);
  local_8 = 0;
  iVar4 = *param_3;
  iVar3 = *param_4;
  iVar5 = *param_5;
  iVar2 = *param_2;
  iVar1 = param_1 + iVar2 * 0x34;
  *(int *)(iVar1 + 0x20) = *param_6;
  *(int *)(iVar1 + 0x24) = *param_7;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_2 = *param_2 + 1;
  FUN_10006800(in_stack_00000024,param_2,param_3,param_4,param_5,param_6,param_7,0);
  if ((iVar3 < *param_4) || (iVar5 < *param_5)) {
    *param_2 = iVar2 + 1;
    *param_6 = *(int *)(iVar1 + 0x20);
    *param_7 = *(int *)(iVar1 + 0x24);
    FUN_10006800(in_stack_00000024,param_2,param_3,param_4,param_5,param_6,param_7,0);
  }
  *(int *)(iVar1 + 0x28) = *param_6 - *(int *)(iVar1 + 0x20);
  iVar5 = *param_4;
  if (param_8 == '\0') {
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
    *(int *)(iVar1 + 0x2c) = iVar5;
    *param_6 = *(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x20);
    *param_7 = *(int *)(iVar1 + 0x24);
    iVar4 = *(int *)(iVar1 + 0x2c);
    if (*(int *)(iVar1 + 0x2c) <= iVar3) {
      iVar4 = iVar3;
    }
    *param_4 = iVar4;
  }
  else {
    *(int *)(iVar1 + 0x2c) = iVar5;
    iVar3 = *(int *)(iVar1 + 0x28);
    if (*(int *)(iVar1 + 0x28) <= iVar4) {
      iVar3 = iVar4;
    }
    *(int *)(iVar1 + 0x28) = iVar3;
    *param_6 = *(int *)(iVar1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x40 + *param_2 * 0x34);
    if (((iVar4 == 0x35) || (iVar4 == 0x37)) || (iVar4 == 0x33)) {
      iVar4 = *(int *)(iVar1 + 0x2c);
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x2c) + 8;
    }
    *param_7 = *param_7 + iVar4;
    iVar4 = *param_3;
    if (*param_3 <= *(int *)(iVar1 + 0x28)) {
      iVar4 = *(int *)(iVar1 + 0x28);
    }
    *param_3 = iVar4;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


