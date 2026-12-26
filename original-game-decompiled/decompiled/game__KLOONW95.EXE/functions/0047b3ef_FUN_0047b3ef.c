
/* ==== FUN_0047b3ef @ 0047b3ef ==== 
 * signature: undefined __stdcall FUN_0047b3ef(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 0047b3ef-0047b519
 */

void FUN_0047b3ef(int *param_1,undefined *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;
  int local_8;
  
  uVar3 = FUN_004ac824();
  if ((char)uVar3 == '\0') {
    local_8 = *(int *)(*param_1 + 8);
    if (local_8 == 0) {
      sVar5 = 0x24;
    }
    else {
      FUN_00503ab3(&DAT_005345c0,0x109,0x1e);
      iVar4 = 0;
      FUN_005015b4(param_2,param_3,&DAT_005345c1);
      if (0 < local_8) {
        local_c = 0;
        do {
          puVar1 = (undefined4 *)(*param_1 + 0x14 + local_c);
          local_1c = *puVar1;
          uStack_18 = puVar1[1];
          local_14 = puVar1[2];
          uStack_10 = puVar1[3];
          FUN_00481fd0(&local_1c,param_2,param_3);
          FUN_00503ab3(&DAT_005345c0,0x109,0x25);
          FUN_005015b4(param_2,param_3,&DAT_005345c1);
          FUN_00481fd0(&local_14,param_2,param_3);
          if (local_8 - iVar4 != 1) {
            FUN_00503ab3(&DAT_005345c0,0x109,0x20);
            FUN_005015b4(param_2,param_3,&DAT_005345c1);
          }
          cVar2 = (*(code *)param_2)(param_3,0);
          if (cVar2 == '\0') {
            return;
          }
          local_c = local_c + 0x10;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_8);
      }
      sVar5 = 0x1f;
    }
  }
  else {
    sVar5 = 0x2c;
  }
  FUN_00503ab3(&DAT_005345c0,0x109,sVar5);
  FUN_005015b4(param_2,param_3,&DAT_005345c1);
  return;
}


