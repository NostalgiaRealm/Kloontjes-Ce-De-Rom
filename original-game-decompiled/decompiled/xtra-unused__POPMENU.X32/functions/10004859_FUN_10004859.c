
/* ==== FUN_10004859 @ 10004859 ==== 
 * signature: undefined __thiscall FUN_10004859(void * this, int * param_1, int * param_2, int * param_3)
 * body: 10004859-10004990
 */

void __thiscall FUN_10004859(void *this,int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100049a3;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_1c = param_2;
  local_20 = 0;
  if (param_2[3] == 0) {
    FUN_10006d80();
    puVar2 = FUN_10002d20(local_28,0xffffe0ba);
    local_8 = 0;
    local_24 = *puVar2;
    __CxxThrowException_8(&local_24,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000499a();
  }
  if (*local_1c == 0) {
    FUN_10006d80();
    puVar2 = FUN_10002d20(local_30,0xffffe0ba);
    local_8 = 1;
    local_2c = *puVar2;
    __CxxThrowException_8(&local_2c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10004991();
  }
  local_18 = *(undefined4 *)local_1c[3];
  local_14 = ((undefined4 *)local_1c[3])[1];
  uVar1 = *(undefined4 *)((int)this + 0x1c);
  puVar2 = (undefined4 *)local_1c[3];
  *puVar2 = *(undefined4 *)((int)this + 0x18);
  puVar2[1] = uVar1;
  local_20 = FUN_10006420((void *)((int)this + -8),param_1,(int)local_1c,param_3);
  puVar2 = (undefined4 *)local_1c[3];
  *puVar2 = local_18;
  puVar2[1] = local_14;
  FUN_100067cc(param_1,param_3,(undefined4 *)((int)this + 0x18));
  FUN_100049ad();
  return;
}


