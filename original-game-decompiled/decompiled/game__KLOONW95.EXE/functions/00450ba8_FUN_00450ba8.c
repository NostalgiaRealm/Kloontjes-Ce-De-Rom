
/* ==== FUN_00450ba8 @ 00450ba8 ==== 
 * signature: uint __stdcall FUN_00450ba8(undefined4 param_1, uint param_2, int * param_3, undefined4 param_4, int param_5, int param_6, int * param_7, undefined4 * param_8)
 * body: 00450ba8-00450c4e
 */

uint FUN_00450ba8(undefined4 param_1,uint param_2,int *param_3,undefined4 param_4,int param_5,
                 int param_6,int *param_7,undefined4 *param_8)

{
  uint uVar1;
  undefined1 local_44 [56];
  short local_c [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_8 == (undefined4 *)0x0) {
    uVar1 = FUN_0044b69b(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    (**(code **)*param_8)(param_8,&DAT_00523de8,&local_8);
    if (local_8 == (int *)0x0) {
      uVar1 = 0x80040001;
    }
    else {
      (**(code **)(*local_8 + 0xc))(local_8,local_c);
      uVar1 = FUN_0044aae6(local_c,(int)local_44);
      if (uVar1 == 0) {
        uVar1 = FUN_0044b69b(param_2,param_3,param_4,param_5,param_6,param_7);
        FUN_0044abc6((int)local_44);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar1;
}


