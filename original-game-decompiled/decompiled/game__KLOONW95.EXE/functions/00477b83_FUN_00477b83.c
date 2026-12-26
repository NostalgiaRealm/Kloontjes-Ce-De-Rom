
/* ==== FUN_00477b83 @ 00477b83 ==== 
 * signature: undefined __stdcall FUN_00477b83(int * param_1, undefined * param_2, undefined4 param_3, short param_4, short param_5, short param_6)
 * body: 00477b83-00477c61
 */

void FUN_00477b83(int *param_1,undefined *param_2,undefined4 param_3,short param_4,short param_5,
                 short param_6)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = FUN_004ac824();
  if ((char)uVar3 == '\0') {
    FUN_00503ab3(&DAT_005345c0,0x109,param_4);
    FUN_005015b4(param_2,param_3,&DAT_005345c1);
    iVar5 = 0;
    iVar1 = *(int *)(*param_1 + 8);
    if (0 < iVar1) {
      do {
        iVar4 = iVar5 * 8 + *param_1;
        local_c = *(undefined4 *)(iVar4 + 0x14);
        local_8 = *(undefined4 *)(iVar4 + 0x18);
        FUN_00481fd0(&local_c,param_2,param_3);
        if (iVar1 - iVar5 != 1) {
          FUN_00503ab3(&DAT_005345c0,0x109,param_5);
          FUN_005015b4(param_2,param_3,&DAT_005345c1);
        }
        cVar2 = (*(code *)param_2)(param_3,0);
        if (cVar2 == '\0') {
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  else {
    param_6 = 0x2c;
  }
  FUN_00503ab3(&DAT_005345c0,0x109,param_6);
  FUN_005015b4(param_2,param_3,&DAT_005345c1);
  return;
}


