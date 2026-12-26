
/* ==== FUN_10029462 @ 10029462 ==== 
 * signature: undefined __thiscall FUN_10029462(void * this, int * param_1, int param_2)
 * body: 10029462-100299d3;100299d9-100299fa;10029a6d-10029a92
 */

void __thiscall FUN_10029462(void *this,int *param_1,int param_2)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_154 [4];
  undefined4 local_150;
  undefined1 local_14c [4];
  undefined4 local_148;
  char *local_144;
  char *local_140;
  char *local_13c;
  char *local_138;
  int local_134;
  int local_130;
  undefined1 local_12c [252];
  uint local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10029aab;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = 0;
  local_130 = 1;
  local_30 = (uint)(param_1[4] != 0);
  local_134 = 0;
  local_14 = 0;
  _memset(&local_2c,0,0x14);
  iVar3 = (**(code **)(*(int *)this + 0x68))(local_30,&local_28,param_1[1],(short)param_1[2]);
  if (iVar3 == 0) {
    FUN_10006d90();
    puVar4 = FUN_10002d20(local_14c,0xffffdecb);
    local_8 = 0;
    local_148 = *puVar4;
    __CxxThrowException_8(&local_148,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10029a9f();
  }
  local_2c = (**(code **)(*(int *)this + 0x58))(local_28);
  if (local_2c == 0) {
    FUN_10006d90();
    puVar4 = FUN_10002d20(local_154,0xffffe0be);
    local_8 = 1;
    local_150 = *puVar4;
    __CxxThrowException_8(&local_150,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10029a93();
  }
  *(short *)(param_1 + 2) = (short)param_1[2] + 1;
  local_28 = (uint)(ushort)local_28;
  local_24 = param_1[4];
  local_1c = 0;
  if (param_1[3] == 0) {
    param_1[3] = local_2c;
    local_14 = *(int *)((int)this + 0x18);
    *(int *)((int)this + 0x18) = *param_1;
  }
  if (local_30 != 0) {
    (**(code **)(*(int *)this + 100))(param_1[4],(short)param_1[5],&local_2c);
    local_20 = (undefined2)param_1[5];
    local_1e = *(undefined2 *)((int)param_1 + 0x16);
  }
  FUN_10029ca0((int)&local_2c,(void *)param_1[1]);
  do {
    if (local_130 == 0) goto LAB_10029a72;
    switch(*(undefined1 *)((int)(short)param_1[6] + *param_1)) {
    default:
      if (local_18 < 0xfa) {
        uVar5 = FUN_1002cf10((int)(local_12c + local_18),(int)(short)param_1[6] + *param_1);
        local_18 = local_18 + (int)(short)uVar5;
      }
      sVar2 = FUN_10009d60();
      *(short *)(param_1 + 6) = sVar2 + (short)param_1[6];
      break;
    case 0x3b:
      local_12c[local_18] = 0;
      local_18 = 0;
      sVar2 = FUN_10009d60();
      *(short *)(param_1 + 6) = sVar2 + (short)param_1[6];
      if ((local_28._2_2_ == 0) && (param_2 != 0)) {
        local_138 = FUN_10027d55(*(char **)((int)this + 0x18),*(ushort *)((int)param_1 + 0x16),
                                 *(ushort *)(param_1 + 5));
        local_140 = (char *)FUN_10009ce0((int)local_138);
        local_144 = (char *)FUN_10009ce0((int)local_138);
        local_13c = local_140;
        if ((local_140 == (char *)0x0) || (local_144 == (char *)0x0)) {
          pcVar1 = local_144;
          if ((local_144 == (char *)0x0) && (pcVar1 = local_13c, local_140 == (char *)0x0)) {
            iVar3 = FUN_10002ca0((int)local_138);
            pcVar1 = local_138 + iVar3;
          }
        }
        else {
          pcVar1 = local_144;
          if ((int)local_140 - (int)local_144 < 0) {
            pcVar1 = local_13c;
          }
        }
        local_13c = pcVar1;
        FUN_10029ac6(this,local_13c,&DAT_100418d8);
      }
      (**(code **)(*(int *)this + 0x5c))(&local_2c,local_12c,0,param_2);
      break;
    case 0x5b:
      local_12c[local_18] = 0;
      local_18 = 0;
      sVar2 = FUN_10009d60();
      *(short *)(param_1 + 6) = sVar2 + (short)param_1[6];
      (**(code **)(*(int *)this + 0x5c))(&local_2c,local_12c,1,param_2);
      param_1[4] = local_2c;
      *(short *)(param_1 + 5) = local_28._2_2_;
      *(ushort *)((int)param_1 + 0x16) = (ushort)local_28;
      local_134 = FUN_10029462(this,param_1,param_2);
      if (local_134 != 0) {
LAB_10029a72:
        if (local_14 != 0) {
          *(int *)((int)this + 0x18) = local_14;
        }
        FUN_10029ab5();
        return;
      }
      break;
    case 0x5d:
      sVar2 = FUN_10009d60();
      *(short *)(param_1 + 6) = sVar2 + (short)param_1[6];
      if (*(char *)((int)(short)param_1[6] + *param_1) == ';') {
        sVar2 = FUN_10009d60();
        *(short *)(param_1 + 6) = sVar2 + (short)param_1[6];
      }
    case 0:
      local_12c[local_18] = 0;
      (**(code **)(*(int *)this + 0x5c))(&local_2c,local_12c,0,param_2);
      local_130 = 0;
    }
  } while( true );
}


