
/* ==== FUN_1000ab00 @ 1000ab00 ==== 
 * signature: int __stdcall FUN_1000ab00(int param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 1000ab00-1000b05a
 */

int FUN_1000ab00(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *this;
  void *this_00;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_268;
  int *local_264;
  int *piStack_260;
  int local_25c;
  int iStack_258;
  int local_254;
  int local_250 [10];
  int local_228 [10];
  int iStack_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int local_1f0 [5];
  int local_1dc [10];
  int aiStack_1b4 [10];
  int aiStack_18c [10];
  undefined1 auStack_164 [20];
  undefined4 auStack_150 [28];
  int *apiStack_e0 [28];
  undefined4 auStack_70 [28];
  
  local_25c = 0;
  local_268 = 0;
  local_264 = (int *)0x0;
  this = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((this != (int *)0x0) && (this[0xc] != 0)) {
    this_00 = *(void **)(*(int *)(param_1 + 4) + 0x20);
    iVar2 = FUN_1001f540(this_00,&local_268);
    if (local_268 == 0) {
      FUN_100034d0(this,iVar2);
      local_254 = 0xff;
      if ((char)param_2[10] != '\0') {
        local_254 = 0xff - param_2[9];
      }
      FUN_10006120(local_228,param_2[1],*param_2,param_2[3],param_2[2],(int)this_00);
      FUN_10006180(local_250,this);
      FUN_100063a0(local_250,local_228);
      FUN_10006180(local_1dc,local_228);
      FUN_10006340(local_1dc);
      local_268 = FUN_1000b150(param_1,local_1dc);
      if (local_268 == 0) {
        (**(code **)(*param_4 + 0x14))(param_4,local_1f0);
        piStack_260 = FUN_10020c60(this_00,local_1f0,&local_268);
        if (local_268 == 0) {
          FUN_100014f0(auStack_150,piStack_260,local_228);
          apiStack_e0[0] = FUN_10022af0(*(int **)(*(int *)(param_1 + 4) + 8));
          if (local_268 == 0) {
            local_25c = (**(code **)(*apiStack_e0[0] + 0x14))(apiStack_e0[0],auStack_164);
            if (local_25c == 0) {
              (**(code **)(*apiStack_e0[0] + 8))(apiStack_e0[0]);
              *(int *)(*(int *)(param_1 + 4) + 0x5c) = *param_2;
              *(int *)(*(int *)(param_1 + 4) + 100) = param_2[2];
              *(int *)(*(int *)(param_1 + 4) + 0x60) = param_2[1];
              *(int *)(*(int *)(param_1 + 4) + 0x68) = param_2[3];
              iStack_258 = FUN_1001ac60((int *)(*(int *)(param_1 + 4) + 0x5c),local_1f0,&iStack_200)
              ;
              FUN_10006120(aiStack_18c,iStack_1fc,iStack_200,iStack_1f4,iStack_1f8,(int)this_00);
              FUN_10006180(aiStack_1b4,aiStack_18c);
              FUN_10006810(aiStack_1b4,aiStack_1b4,local_228);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x2c),aiStack_1b4);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x28),aiStack_1b4);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x34),local_250);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x30),local_250);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x24),local_250);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x20),local_250);
              FUN_100062b0(*(void **)(*(int *)((int)this_00 + 100) + 0x38),local_228);
              if ((((int *)this[0xc])[0x25] == 0) ||
                 (local_268 = (**(code **)(*(int *)this[0xc] + 0x10))(auStack_164), local_268 == 0))
              {
                piVar3 = (int *)this[0xc];
                if (((piVar3[0x23] == 1) && (iVar2 = (**(code **)(*piVar3 + 0x38))(), iVar2 == 0))
                   && (piVar3 = FUN_100033b0((int)this), local_264 = piVar3, piVar3 == (int *)0x0))
                {
                  FUN_10006210();
                  FUN_10006210();
                  FUN_100015c0(auStack_150);
                }
                else {
                  local_268 = (**(code **)(*piVar3 + 0xc))
                                        (local_250,aiStack_18c,auStack_150,&iStack_258,0);
                  if (local_268 == 0) {
                    if (this[0x11] != 0) {
                      FUN_100027f0((int)this);
                    }
                    if ((local_1f0[0] == 5) || (local_1f0[0] == 2)) {
                      if (iStack_258 != 0) {
                        piVar4 = piVar3 + 1;
                        if (piVar3 == (int *)0x0) {
                          piVar4 = (int *)0x0;
                        }
                        FUN_100014f0(auStack_70,piVar3,piVar4);
                        piVar1 = (int *)this[0xd];
                        piVar4 = piVar1 + 1;
                        if (piVar1 == (int *)0x0) {
                          piVar4 = (int *)0x0;
                        }
                        FUN_100014f0(apiStack_e0,piVar1,piVar4);
                        iVar2 = piVar3[0x23];
                        iVar6 = piVar3[0x24];
                        iVar7 = local_254;
                        iVar8 = iStack_258;
                        uVar5 = FUN_1001fd70(this_00,this[0x12]);
                        FUN_10006d20(*(void **)(*(int *)(param_1 + 4) + 0x2c),auStack_70,
                                     (int)auStack_150,apiStack_e0,0,*(int *)(param_1 + 4) + 0x40,
                                     *(int *)(param_1 + 4) + 0x48,aiStack_18c,uVar5,iVar6,iVar7,
                                     iVar8,iVar2);
                        FUN_1001fd90(this_00,this[0x12]);
                        (**(code **)(*(int *)this[0xc] + 8))();
                        (**(code **)(*(int *)this[0xd] + 8))();
                        if (*(int *)(*(int *)(param_1 + 4) + 0x30) != 0) {
                          FUN_1000ced0((int)auStack_150,(int)local_1f0);
                        }
                        FUN_100015c0(apiStack_e0);
                        FUN_100015c0(auStack_70);
                      }
                    }
                    else {
                      local_268 = 0;
                    }
                    if (piStack_260 != (int *)0x0) {
                      FUN_10003f60(piStack_260);
                      FUN_100045a0((int)piStack_260);
                    }
                    FUN_10006210();
                    FUN_10006210();
                    FUN_100015c0(auStack_150);
                  }
                  else {
                    FUN_10006210();
                    FUN_10006210();
                    FUN_100015c0(auStack_150);
                  }
                }
              }
              else {
                FUN_10006210();
                FUN_10006210();
                FUN_100015c0(auStack_150);
              }
            }
            else {
              FUN_100015c0(auStack_150);
            }
          }
          else {
            FUN_100015c0(auStack_150);
          }
        }
      }
      FUN_10006210();
      FUN_10006210();
      FUN_10006210();
    }
  }
  if (local_264 != (int *)0x0) {
    FUN_10001780(local_264);
    FUN_100017c0((int)local_264);
  }
  if (local_268 != 0) {
    local_25c = local_268;
  }
  return local_25c;
}


