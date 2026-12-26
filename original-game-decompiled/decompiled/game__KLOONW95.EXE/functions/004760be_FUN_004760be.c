
/* ==== FUN_004760be @ 004760be ==== 
 * signature: undefined __stdcall FUN_004760be(char param_1)
 * body: 004760be-004763de
 */

void FUN_004760be(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  void *_Dst;
  int *piVar5;
  short sVar6;
  uint uVar7;
  undefined *local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  uVar2 = FUN_00483075(1,8,&local_2c);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00483075(2,6,(int *)&local_8);
    if ((char)uVar2 != '\0') {
      sVar6 = (short)DAT_00534982 + -1;
      _Dst = (void *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
      local_10 = (uint)DAT_00534982 & 0x80000000;
      local_3c = *(undefined4 *)((int)_Dst + 0xc);
      local_40 = *(undefined **)((int)_Dst + 8);
      DAT_0053497a = DAT_0053497a + -8;
      uVar7 = (uint)sVar6;
      DAT_00534982 = (uint *)(uVar7 | local_10);
      local_30 = DAT_00534982;
      FID_conflict__memcpy(_Dst,(undefined4 *)((int)_Dst + 8),uVar7 * 8);
      uVar3 = FUN_004796b1(&local_40);
      if ((char)uVar3 == '\0') {
        if (param_1 == '\0') {
          pcVar4 = *(code **)(*(int *)*local_8 + 4);
        }
        else {
          pcVar4 = *(code **)(*(int *)*local_8 + 8);
        }
        cVar1 = (*pcVar4)(local_8,local_2c);
        if (cVar1 == '\0') {
          FUN_004816f0(4);
        }
      }
      else {
        local_24 = 0;
        local_38 = DAT_0053497a + uVar7 * -8;
        local_28 = FUN_004784f9(local_8);
        local_14 = 0;
        if (0 < local_28) {
          do {
            FUN_004784cf(local_8,local_14,&local_1c);
            if (local_1c == 6) {
              cVar1 = '\x01';
              if (DAT_00534976 <= DAT_0053497a + 8) {
                uVar2 = FUN_0048226d(8);
                cVar1 = (char)uVar2;
              }
              if (cVar1 != '\0') {
                piVar5 = (int *)(*DAT_00534972 + DAT_0053497a);
                *piVar5 = DAT_0053497e;
                piVar5[1] = (int)DAT_00534982;
                DAT_0053497a = DAT_0053497a + 8;
              }
              DAT_0053497e = local_1c;
              DAT_00534982 = local_18;
              FUN_0048262f(&DAT_0053497e);
              local_c = local_38 + 8;
              if (1 < sVar6) {
                local_34 = uVar7 - 1;
                do {
                  cVar1 = '\x01';
                  if (DAT_00534976 <= DAT_0053497a + 8) {
                    uVar2 = FUN_0048226d(8);
                    cVar1 = (char)uVar2;
                  }
                  if (cVar1 != '\0') {
                    piVar5 = (int *)(*DAT_00534972 + DAT_0053497a);
                    *piVar5 = DAT_0053497e;
                    piVar5[1] = (int)DAT_00534982;
                    DAT_0053497a = DAT_0053497a + 8;
                  }
                  DAT_0053497e = *(int *)(*DAT_00534972 + local_c);
                  DAT_00534982 = (uint *)((int *)(*DAT_00534972 + local_c))[1];
                  FUN_0048262f(&DAT_0053497e);
                  local_c = local_c + 8;
                  local_34 = local_34 + -1;
                } while (local_34 != 0);
              }
              cVar1 = '\x01';
              if (DAT_00534976 <= DAT_0053497a + 8) {
                uVar2 = FUN_0048226d(8);
                cVar1 = (char)uVar2;
              }
              if (cVar1 != '\0') {
                piVar5 = (int *)(*DAT_00534972 + DAT_0053497a);
                *piVar5 = DAT_0053497e;
                piVar5[1] = (int)DAT_00534982;
                DAT_0053497a = DAT_0053497a + 8;
                DAT_0053497e = 4;
              }
              DAT_00534982 = local_30;
              if (param_1 == '\0') {
                pcVar4 = *(code **)(*(int *)*local_18 + 4);
              }
              else {
                pcVar4 = *(code **)(*(int *)*local_18 + 8);
              }
              cVar1 = (*pcVar4)(local_18,local_2c);
              if (cVar1 == '\0') {
                if (-1 < sVar6) {
                  local_c = uVar7 + 1;
                  do {
                    FUN_00482582();
                    local_c = local_c + -1;
                  } while (local_c != 0);
                  local_c = 0;
                }
              }
              else {
                FUN_004804f6(2,0,0);
                if (DAT_005349fe == 8) break;
                if (local_10 != 0) {
                  FUN_004825f0(local_24,local_20);
                  local_24 = DAT_0053497e;
                  local_20 = DAT_00534982;
                  FUN_00481620();
                }
              }
            }
            FUN_004825f0(local_1c,local_18);
            local_14 = local_14 + 1;
          } while (local_14 < local_28);
        }
        if (local_10 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = &local_24;
        }
        FUN_00482f0c(piVar5);
      }
    }
  }
  return;
}


