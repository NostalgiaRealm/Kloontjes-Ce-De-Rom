
/* ==== FUN_1001df7a @ 1001df7a ==== 
 * signature: int __cdecl FUN_1001df7a(undefined4 * param_1, int * param_2, int * param_3, short param_4, undefined4 param_5, undefined4 * param_6, byte * param_7)
 * body: 1001df7a-1001dff9
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl
FUN_1001df7a(undefined4 *param_1,int *param_2,int *param_3,short param_4,undefined4 param_5,
            undefined4 *param_6,byte *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_160;
  int local_15c;
  int *local_158;
  undefined4 local_154;
  int local_150 [3];
  undefined4 local_144;
  undefined4 local_140;
  short local_13c [2];
  undefined4 local_138;
  undefined1 local_134 [8];
  undefined1 local_12c [24];
  int *local_114;
  undefined4 *local_110;
  undefined4 local_10c;
  undefined4 *local_108;
  undefined1 local_104 [256];
  
  local_13c[0] = param_4;
  local_15c = (int)param_4;
  local_158 = (int *)0x0;
  local_110 = (undefined4 *)0x0;
  local_108 = (undefined4 *)0x0;
  local_114 = (int *)0x0;
  if (param_1[4] == 0) {
    FUN_10006d90();
    iVar1 = thunk_FUN_1001e42d();
    return iVar1;
  }
  iVar1 = FUN_10019f77((int)param_1,&local_158);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1001e42d();
    return iVar1;
  }
  iVar1 = FUN_1001f100(local_13c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_158 + 0x4c))(local_158,&local_114);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1001e42d();
      return iVar1;
    }
    iVar1 = (**(code **)(*local_114 + 0x10))(local_114,&local_15c);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1001e42d();
      return iVar1;
    }
  }
  local_150[1] = 0;
  local_150[0] = local_15c;
  local_140 = param_5;
  if (param_6 == (undefined4 *)0x0) {
    if ((((param_7 == (byte *)0x0) || (*param_7 == 0)) ||
        (iVar1 = FUN_1001ea1b(param_7), iVar1 == 0)) ||
       (iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_7,local_150 + 1), iVar1 != 0))
    {
      iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_defaultPalette_10040b10,&local_10c);
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_1001e42d();
        return iVar1;
      }
      iVar1 = (**(code **)(*local_158 + 0xc))(local_158,local_10c,local_134);
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_1001e42d();
        return iVar1;
      }
      iVar1 = (**(code **)(*(int *)*param_1 + 0x28))(*param_1,local_134,&local_160);
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_1001e42d();
        return iVar1;
      }
      if (local_160 == 2) {
        local_110 = (undefined4 *)FUN_1001348a(param_1,local_134,2);
        if (local_110 != (undefined4 *)0x0) {
          (**(code **)(*(int *)*param_1 + 0x24))(*param_1,*local_110,local_104,0x100);
          FUN_1002dc20(local_110);
        }
        iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,local_104,local_150 + 1);
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_1001e42d();
          return iVar1;
        }
      }
      else {
        local_108 = (undefined4 *)FUN_1001348a(param_1,local_134,0xb);
        if (local_108 != (undefined4 *)0x0) {
          local_150[2] = *local_108;
          local_144 = local_108[1];
          local_150[1] = 0;
          FUN_1002dc20(local_108);
        }
      }
    }
  }
  else {
    local_150[2] = *param_6;
    local_144 = param_6[1];
    local_150[1] = 0;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_image_10040b20,&local_154);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1001e42d();
    return iVar1;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_windib_10040b28,&local_138);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*param_3 + 4))(5,local_150,local_12c);
    iVar1 = (**(code **)(*(int *)param_1[4] + 0x14))(param_1[4],local_154,local_138,uVar2);
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 0x18))(param_2,local_12c);
      if (local_114 != (int *)0x0) {
        (**(code **)(*local_114 + 8))(local_114);
      }
      if (local_158 != (int *)0x0) {
        (**(code **)(*local_158 + 8))(local_158);
      }
      iVar1 = FUN_1001e4ad();
      return iVar1;
    }
    FUN_10006d90();
    iVar1 = thunk_FUN_1001e42d();
    return iVar1;
  }
  iVar1 = thunk_FUN_1001e42d();
  return iVar1;
}


