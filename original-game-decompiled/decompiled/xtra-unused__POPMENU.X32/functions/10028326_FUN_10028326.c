
/* ==== FUN_10028326 @ 10028326 ==== 
 * signature: undefined __stdcall FUN_10028326(int param_1, int * param_2, int * param_3)
 * body: 10028326-100284e9
 */

void FUN_10028326(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100284f3;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  local_18 = 0;
  *param_3 = 0;
  param_2[1] = 1;
  *param_2 = 1;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  param_2[3] = 0;
  iVar1 = FUN_10002ca0(param_1);
  param_2[4] = iVar1;
  param_2[5] = 0;
  param_2[7] = 0;
  param_2[6] = param_1;
  iVar1 = FUN_1002850e(param_2,param_3);
  if (iVar1 == 0) {
    if (*param_3 != -0x2137) goto LAB_100284e2;
    param_2[5] = 0;
    *param_3 = 0;
  }
  local_14 = FUN_1002e070(param_2[5] + 1);
  if (local_14 == 0) {
    puVar2 = FUN_10002d20(local_20,0xffffe0be);
    local_8 = 0;
    local_1c = *puVar2;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100284ea();
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  param_2[3] = 0;
  iVar1 = FUN_10002ca0(param_1);
  param_2[4] = iVar1;
  param_2[5] = 0;
  param_2[7] = local_14;
  param_2[6] = param_1;
  iVar1 = FUN_1002850e(param_2,param_3);
  if ((iVar1 == 0) && (*param_3 == -0x2137)) {
    param_2[5] = 0;
    *param_3 = 0;
  }
LAB_100284e2:
  FUN_100284fd();
  return;
}


