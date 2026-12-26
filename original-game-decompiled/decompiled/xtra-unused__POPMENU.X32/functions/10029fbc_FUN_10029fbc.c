
/* ==== FUN_10029fbc @ 10029fbc ==== 
 * signature: int __thiscall FUN_10029fbc(void * this, int param_1, char * param_2, undefined2 * param_3, int param_4)
 * body: 10029fbc-1002a055
 */

int __thiscall FUN_10029fbc(void *this,int param_1,char *param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_16c;
  int local_168;
  undefined4 local_164;
  short local_160;
  short local_15c;
  undefined2 uStack_15a;
  char *local_158;
  undefined4 local_154;
  undefined2 local_150;
  undefined4 local_14c;
  int local_148;
  short local_144;
  undefined2 local_142;
  short local_140;
  undefined4 local_13c;
  char *local_138;
  undefined4 local_134;
  undefined1 local_130 [252];
  short local_34 [2];
  char *local_30;
  int local_2c [9];
  int local_8;
  
  local_16c = 0;
  local_168 = 0;
  local_30 = (char *)0x0;
  *param_3 = *(undefined2 *)((int)this + 0x94c);
  local_168 = FUN_1002a422(this,param_2,(short *)&local_13c);
  _local_15c = CONCAT22(uStack_15a,1);
  local_138 = (char *)0x0;
  if ((local_168 == 0) || ((short)local_13c == 0)) {
    local_16c = -0x213a;
    iVar1 = thunk_FUN_1002a3c4();
    return iVar1;
  }
  local_160 = (**(code **)(*(int *)this + 0x74))(local_168);
  if (param_4 != 0) {
    local_13c = CONCAT22(local_13c._2_2_,local_160 + 1);
  }
  local_30 = (char *)FUN_10028326(param_1,local_2c,&local_16c);
  if (local_30 == (char *)0x0) {
    iVar1 = thunk_FUN_1002a3c4();
    return iVar1;
  }
  iVar1 = FUN_10009ce0((int)local_30);
  if (iVar1 == 0) {
    iVar1 = FUN_10009ce0((int)local_30);
    if (iVar1 == 0) {
      iVar1 = FUN_10009ce0((int)local_30);
      if (iVar1 == 0) {
        local_138 = local_30;
        while( true ) {
          local_138 = FUN_10027d55(local_30,1,(ushort)_local_15c);
          if (local_138 == (char *)0x0) {
            if (local_30 != (char *)0x0) {
              FUN_1002dc20(local_30);
            }
            iVar1 = FUN_1002a41b();
            return iVar1;
          }
          iVar1 = FUN_10002ca0((int)local_138);
          if (iVar1 == 0) {
            iVar1 = thunk_FUN_1002a3c4();
            return iVar1;
          }
          _local_15c = CONCAT22(uStack_15a,local_15c + 1);
          local_16c = FUN_1002ac7a((int)local_130,(int)local_138,&local_8,local_34);
          if (local_16c != 0) {
            iVar1 = thunk_FUN_1002a3c4();
            return iVar1;
          }
          uVar2 = FUN_10029cc4(this,local_168,0);
          local_164 = CONCAT22(local_164._2_2_,(short)uVar2);
          local_16c = (**(code **)(*(int *)this + 0x8c))
                                (local_168,local_164,local_130,local_13c,&local_13c);
          if (local_16c != 0) break;
          local_160 = (**(code **)(*(int *)this + 0x74))(local_168);
          local_134 = CONCAT22(local_134._2_2_,(short)local_13c + 1);
          while ((short)local_134 <= local_160) {
            iVar1 = (**(code **)(*(int *)this + 0x78))(local_168,local_134);
            if (iVar1 != 0) {
              FUN_1002afca(this,local_168,(short)local_134 + -1,1);
            }
            local_134 = CONCAT22(local_134._2_2_,(short)local_134 + 1);
          }
          if (local_8 != 0) {
            local_158 = local_30;
            local_154 = *(undefined4 *)((int)this + 0x954);
            local_150 = *(undefined2 *)((int)this + 0x94c);
            local_14c = *(undefined4 *)((int)this + 0x950);
            local_140 = local_34[0];
            local_148 = local_168;
            local_144 = (short)local_13c;
            uVar2 = FUN_10029cc4(this,local_168,0);
            local_142 = (undefined2)uVar2;
            local_16c = FUN_10029462(this,(int *)&local_158,1);
            if (local_16c == 0) {
              local_16c = (**(code **)(*(int *)this + 0x94))(local_168,local_13c);
            }
            *param_3 = local_150;
            FUN_100293f1(this,*(int *)((int)this + 0x18));
          }
          local_13c = CONCAT22(local_13c._2_2_,(short)local_13c + 1);
        }
        iVar1 = thunk_FUN_1002a3c4();
        return iVar1;
      }
    }
  }
  local_16c = -0x1f4e;
  iVar1 = thunk_FUN_1002a3c4();
  return iVar1;
}


