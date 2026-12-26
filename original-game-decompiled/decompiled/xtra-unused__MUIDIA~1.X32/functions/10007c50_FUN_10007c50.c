
/* ==== FUN_10007c50 @ 10007c50 ==== 
 * signature: void * __thiscall FUN_10007c50(void * this, int param_1, int * param_2, int * param_3, undefined4 * param_4, undefined4 param_5, int * param_6, int * param_7, undefined4 param_8, int param_9)
 * body: 10007c50-10007d02
 */

void * __thiscall
FUN_10007c50(void *this,int param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,
            int *param_6,int *param_7,undefined4 param_8,int param_9)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007d03;
  *unaff_FS_OFFSET = &local_10;
  FUN_10006d60(this,param_1,param_2);
  local_8 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_6 = *param_6 + 5;
  *param_7 = *param_7 + 5;
  *param_2 = *param_2 + 1;
  FUN_10006800((void *)param_9,param_2,param_3,param_4,param_5,param_6,param_7,1);
  *(int *)(*(int *)(param_9 + 4) + 0x20) = *param_7 + 1;
  *(int *)(*(int *)(param_9 + 4) + 0x1c) = *param_6 + *param_3 + 5;
  *unaff_FS_OFFSET = local_10;
  return this;
}


