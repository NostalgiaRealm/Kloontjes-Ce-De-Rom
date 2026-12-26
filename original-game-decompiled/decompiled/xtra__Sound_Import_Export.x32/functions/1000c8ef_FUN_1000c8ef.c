
/* ==== FUN_1000c8ef @ 1000c8ef ==== 
 * signature: int __stdcall FUN_1000c8ef(int * param_1, int param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 1000c8ef-1000ca1c
 */

int FUN_1000c8ef(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if ((param_4 == 0) || (param_5 == (undefined4 *)0x0)) {
    iVar3 = -0x7ffbffff;
    goto LAB_1000c9f0;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_4,&local_8);
  if (iVar2 == 0) {
    local_34 = local_8;
    local_38 = -0x7ffbfbb3;
    local_30 = 0xaf107ce0;
    uStack_2c = 0x101c31ea;
    uStack_28 = 0x9f9a;
    uStack_24 = 0x4baaddc0;
    local_20 = 0x94729f20;
    uStack_1c = 0x11d080ff;
    uStack_18 = 0xa000eb80;
    uStack_14 = 0x566908c9;
    local_10 = *(undefined4 *)(param_1[1] + 8);
    piVar1 = *(int **)(param_1[1] + 8);
    local_c = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
    if ((local_c == (int *)0x0) ||
       ((((param_2 == 0 ||
          (iVar2 = (**(code **)(*local_8 + 0x18))
                             (local_8,9,param_2,0,s_SoundHeader_OutputFormatStr_100194d8),
          iVar2 == 0)) &&
         (iVar2 = (**(code **)(*local_8 + 0x18))
                            (local_8,3,&param_3,4,s_SoundHeader_OutputFormatID_10019104), iVar2 == 0
         )) && (iVar2 = (**(code **)(*local_c + 0x14))(local_c,FUN_1000c16d,&local_38), iVar2 == 0))
       )) {
      iVar3 = local_38;
      if (local_38 != 0) goto LAB_1000c9f0;
      *param_5 = local_30;
      param_5[1] = uStack_2c;
      param_5[2] = uStack_28;
      param_5[3] = uStack_24;
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,local_8,param_4);
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_1000c9f0;
    }
  }
  iVar3 = iVar2;
LAB_1000c9f0:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar3;
}


