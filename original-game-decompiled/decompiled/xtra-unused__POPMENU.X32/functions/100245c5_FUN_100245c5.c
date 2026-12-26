
/* ==== FUN_100245c5 @ 100245c5 ==== 
 * signature: undefined __stdcall FUN_100245c5(int * param_1, int * param_2)
 * body: 100245c5-100249d0
 */

void FUN_100245c5(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_27c [4];
  undefined4 local_278;
  undefined4 *local_274;
  void *local_270;
  undefined4 *local_26c;
  void *local_268;
  int local_264;
  int local_260 [22];
  int local_208;
  undefined4 *local_204;
  undefined4 local_200;
  int local_1fc;
  undefined4 local_1f8 [6];
  int local_1e0 [10];
  undefined4 local_1b8 [10];
  undefined2 local_190;
  undefined4 local_188 [10];
  int *local_160;
  undefined4 local_15c;
  int local_158;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100249fd;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_264 = 0;
  local_1fc = 0;
  local_200 = 0;
  _memset(&local_160,0,0x150);
  _memset(local_188,0,0x28);
  _memset(local_260,0,0x60);
  _memset(local_1e0,0,0x58);
  local_1fc = (**(code **)(*param_1 + 0x14))(param_1,DAT_100403ec,&local_200);
  local_264 = FUN_10024371(param_1,(int)(param_2 + 4));
  if (local_264 == 0) {
    param_2[0xb] = (int)param_1;
    param_2[0xc] = local_1fc;
    param_2[0x14] = 0x30000c1;
    puVar1 = FUN_1001b16c((int)(param_2 + 4),param_2[0x14]);
    param_2[2] = (int)puVar1;
    if (param_2[2] == 0) {
      FUN_10006d90();
    }
    else {
      local_268 = (void *)FUN_1002e070(0x130);
      local_8 = 0;
      if (local_268 == (void *)0x0) {
        local_26c = (undefined4 *)0x0;
      }
      else {
        local_26c = FUN_10007e24(local_268,0);
      }
      local_8 = 0xffffffff;
      *param_2 = (int)local_26c;
      if (*param_2 == 0) {
        FUN_10006d90();
      }
      else {
        puVar1 = FUN_1000fc0c();
        param_2[1] = (int)puVar1;
        if (param_2[1] == 0) {
          FUN_10006d90();
        }
        else {
          local_160 = param_2 + 4;
          local_15c = 0x504f5058;
          local_158 = param_2[0x14];
          FUN_10026839(1000,0x10041470,local_188);
          puVar1 = FUN_1000f9f3(local_160,local_15c,local_158,local_188);
          param_2[3] = (int)puVar1;
          if (param_2[3] == 0) {
            FUN_10006d90();
          }
          else {
            *(undefined2 *)(param_2 + 0x16) = 8;
            param_2[0x11] = 0;
            FUN_10025310((void *)*param_2,param_2[1]);
            piVar3 = param_2 + 4;
            piVar4 = local_1e0;
            for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar4 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar4 = piVar4 + 1;
            }
            local_190 = 1000;
            FUN_10026839(0,0x10041498,local_1b8);
            FUN_1001abe1(local_1f8,0,param_2[3],param_2[0x12],0,0,0,0);
            piVar3 = local_1e0;
            piVar4 = local_260;
            for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar4 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar4 = piVar4 + 1;
            }
            local_208 = param_2[2];
            local_204 = local_1f8;
            param_2[0x10] = 0;
            local_270 = (void *)FUN_1002e070(0xc4);
            local_8 = 1;
            if (local_270 == (void *)0x0) {
              local_274 = (undefined4 *)0x0;
            }
            else {
              local_274 = FUN_10015630(local_270,(int)local_260);
            }
            local_8 = 0xffffffff;
            param_2[0x12] = (int)local_274;
            if (param_2[0x12] == 0) {
              puVar1 = FUN_10002d20(local_27c,0xffffe0be);
              local_8 = 2;
              local_278 = *puVar1;
              __CxxThrowException_8(&local_278,&DAT_1003aad0);
              local_8 = 0xffffffff;
              FUN_100249d1();
            }
            param_2[0x13] = 0;
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x18))(param_1,DAT_100403ec,local_200);
  FUN_10024a07();
  return;
}


