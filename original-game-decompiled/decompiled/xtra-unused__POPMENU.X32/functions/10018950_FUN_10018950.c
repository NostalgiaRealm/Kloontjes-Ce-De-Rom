
/* ==== FUN_10018950 @ 10018950 ==== 
 * signature: undefined __fastcall FUN_10018950(int * param_1)
 * body: 10018950-10018d31
 */

void __fastcall FUN_10018950(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_25c [4];
  undefined4 local_258;
  int *local_254;
  int *local_250;
  int *local_24c;
  int *local_248;
  undefined1 local_244 [4];
  undefined4 local_240;
  int *local_23c;
  void *local_238;
  int local_234 [128];
  undefined1 local_34 [20];
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10018d5a;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = (int *)0x0;
  local_18 = local_18 & 0xffff0000;
  local_238 = (void *)FUN_1002e070(0x120);
  local_8 = 0;
  if (local_238 == (void *)0x0) {
    local_23c = (int *)0x0;
  }
  else {
    local_23c = FUN_1001bba0(local_238,(int)param_1 + 0x622,0);
  }
  local_8 = 0xffffffff;
  local_14 = local_23c;
  if (local_23c == (int *)0x0) {
    puVar1 = FUN_10002d20(local_244,0xffffe0be);
    local_8 = 1;
    local_240 = *puVar1;
    __CxxThrowException_8(&local_240,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10018d3e();
  }
  iVar2 = (**(code **)(*local_14 + 4))();
  if (iVar2 == 0) {
    local_1c = (**(code **)(*local_14 + 0x1c))();
    if (local_1c < 0x216) {
      (**(code **)(*local_14 + 0x2c))();
    }
    else {
      iVar2 = (**(code **)(*local_14 + 0x20))(local_234,0x216,1);
      if (iVar2 == 0) {
        FUN_10016ca3((int)local_234,0x216);
        iVar2 = (**(code **)(*param_1 + 0xc))(local_34);
        if (iVar2 == 0) {
          (**(code **)(*local_14 + 0x2c))();
        }
        else if ((local_20 & 0xffff) * 0x200 + 0x216 == local_1c) {
          iVar2 = FUN_1002e070((local_20 & 0xffff) << 9);
          param_1[0x1ca] = iVar2;
          if (param_1[0x1ca] == 0) {
            if (local_14 != (int *)0x0) {
              local_254 = local_14;
              local_250 = local_14;
              if (local_14 != (int *)0x0) {
                (**(code **)*local_14)(1);
              }
            }
            puVar1 = FUN_10002d20(local_25c,0xffffe0be);
            local_8 = 2;
            local_258 = *puVar1;
            __CxxThrowException_8(&local_258,&DAT_1003aad0);
            local_8 = 0xffffffff;
            FUN_10018d32();
          }
          iVar2 = (**(code **)(*local_14 + 0x20))(param_1[0x1ca],(local_20 & 0xffff) << 9,1);
          if (iVar2 == 0) {
            FUN_10016ca3(param_1[0x1ca],(local_20 & 0xffff) << 9);
            piVar4 = local_234;
            piVar5 = param_1 + 0x103;
            for (iVar2 = 0x85; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar5 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar5 = piVar5 + 1;
            }
            *(short *)piVar5 = (short)*piVar4;
            uVar3 = FUN_10019280(param_1,param_1[0x1ca],local_20,1);
            local_18 = CONCAT22(local_18._2_2_,(short)uVar3);
            if ((short)uVar3 != 0) {
              param_1[1] = 1;
            }
          }
          else {
            (**(code **)(*local_14 + 0x2c))();
          }
        }
        else {
          (**(code **)(*local_14 + 0x2c))();
        }
      }
      else {
        (**(code **)(*local_14 + 0x2c))();
      }
    }
  }
  else {
    param_1[1] = 0;
    local_24c = local_14;
    local_248 = local_14;
    if (local_14 != (int *)0x0) {
      (**(code **)*local_14)(1);
    }
    local_14 = (int *)0x0;
  }
  if ((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) {
    (**(code **)*local_14)(1);
  }
  FUN_10018d64();
  return;
}


