
/* ==== FUN_10001277 @ 10001277 ==== 
 * signature: int __stdcall FUN_10001277(int param_1, int * param_2)
 * body: 10001277-100013bd
 */

int FUN_10001277(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_180 [8];
  int local_160;
  int local_15c;
  int local_158;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int local_130;
  int local_1c [4];
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,7,local_1c,0x10,s_SoundHeader_SampleType_10019120);
  if (iVar2 == 0) {
    iVar2 = FUN_1000260d(local_1c,&DAT_100173d8);
    if (iVar2 == 0) {
      iVar2 = FUN_1000260d(local_1c,&DAT_100175a8);
      if (iVar2 == 0) {
        iVar3 = -0x7ffbfbb3;
        goto LAB_100013a2;
      }
    }
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,3,&local_c,4,s_SoundHeader_OutputFormatID_10019104);
    if (iVar2 == 0) {
      if ((local_c != 0xffff) && (local_c != 0x696d6134)) {
        iVar3 = -0x7ffbfbb3;
        goto LAB_100013a2;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017428,&DAT_10017438,&local_8);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x14))(local_8,param_2,local_180);
        if (iVar2 == 0) {
          local_15c = local_158 * 0x40;
          local_160 = local_130 * local_15c + local_180[0];
          local_14c = 0xf3fb97c0;
          uStack_148 = 0x11d042da;
          uStack_144 = 0xa000ea80;
          uStack_140 = 0x566908c9;
          local_158 = local_15c;
          iVar2 = (**(code **)(*local_8 + 0x10))(local_8,local_180,&param_2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_100013a2;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_100013a2:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


