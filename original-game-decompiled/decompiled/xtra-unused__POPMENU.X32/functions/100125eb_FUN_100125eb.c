
/* ==== FUN_100125eb @ 100125eb ==== 
 * signature: undefined __stdcall FUN_100125eb(int param_1, undefined4 param_2, int param_3, uint param_4, int * param_5)
 * body: 100125eb-1001272f;1001275c-1001282c
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_100125eb(int param_1,undefined4 param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined2 local_28 [2];
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001283f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_34 = 0;
  local_1c = 1;
  local_14 = 0;
  switch(param_2) {
  case 1:
    local_2c = 4;
    local_28[0] = 4;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
    local_2c = 4;
    local_28[0] = 4;
    local_24 = 4;
    local_20 = 4;
    local_1c = 2;
    break;
  case 3:
    iVar1 = FUN_10002ca0(param_1);
    local_2c = iVar1 + 1;
    local_28[0] = 1;
    break;
  default:
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_44,0xffffe0b1);
    local_8 = 1;
    local_40 = *puVar2;
    __CxxThrowException_8(&local_40,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001282d();
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_3c,0xffffe0b2);
    local_8 = 0;
    local_38 = *puVar2;
    __CxxThrowException_8(&local_38,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10012836();
  }
  local_18 = 0;
  for (local_30 = 0; local_30 < local_1c; local_30 = local_30 + 1) {
    local_18 = local_18 + *(uint *)((int)local_28 + (local_30 * 2 + -1) * 4);
  }
  if (param_4 < (uint)(*param_5 + local_18)) {
    FUN_10006d90();
    local_34 = 0xffffe0af;
  }
  else {
    for (local_30 = 0; local_30 < local_1c; local_30 = local_30 + 1) {
      *(undefined2 *)((int)local_28 + local_30 * 2 * 4) = 1;
      FUN_10016580((uint)(ushort)*(uint *)((int)local_28 + local_30 * 2 * 4),
                   (uint *)(local_14 + param_3),local_14 + param_1,
                   *(uint *)((int)local_28 + (local_30 * 2 + -1) * 4));
      local_14 = local_14 + *(uint *)((int)local_28 + (local_30 * 2 + -1) * 4);
    }
    *param_5 = *param_5 + local_18;
  }
  FUN_10012849();
  return;
}


