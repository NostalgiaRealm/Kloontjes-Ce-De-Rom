
/* ==== FUN_10001b9b @ 10001b9b ==== 
 * signature: int __stdcall FUN_10001b9b(int param_1, int * param_2)
 * body: 10001b9b-10001cc9
 */

int FUN_10001b9b(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_184 [52];
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_134;
  int local_20 [4];
  int local_10 [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,7,local_20,0x10,s_SoundHeader_SampleType_10019120);
  if (iVar2 == 0) {
    iVar2 = FUN_1000260d(local_20,&DAT_100173e8);
    if (iVar2 == 0) {
      iVar3 = -0x7ffbfbb3;
      goto LAB_10001cae;
    }
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,3,local_10,4,s_SoundHeader_OutputFormatID_10019104);
    if (iVar2 == 0) {
      if (local_10[0] != 0x11) {
        iVar3 = -0x7ffbfbb3;
        goto LAB_10001cae;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017428,&DAT_10017438,&local_8);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x14))(local_8,param_2,local_184);
        if (iVar2 == 0) {
          local_140 = local_140 << 2;
          local_150 = 0xe05bb2e0;
          uStack_14c = 0x11d042ee;
          uStack_148 = 0xa000ea80;
          uStack_144 = 0x566908c9;
          lVar4 = __ftol();
          local_13c = (undefined4)lVar4;
          lVar4 = __ftol();
          local_134 = (undefined4)lVar4;
          iVar2 = (**(code **)(*local_8 + 0x10))(local_8,local_184,&param_2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_10001cae;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_10001cae:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


