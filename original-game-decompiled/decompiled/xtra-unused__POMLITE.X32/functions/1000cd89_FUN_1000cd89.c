
/* ==== FUN_1000cd89 @ 1000cd89 ==== 
 * signature: undefined __cdecl FUN_1000cd89(PEXCEPTION_RECORD param_1, EHRegistrationNode * param_2, DWORD param_3, undefined4 param_4, int param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000cd89-1000cfdc
 */

void __cdecl
FUN_1000cd89(PEXCEPTION_RECORD param_1,EHRegistrationNode *param_2,DWORD param_3,undefined4 param_4,
            int param_5,char param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  DWORD *pDVar4;
  undefined3 extraout_var;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  uint local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  local_18 = *(int *)(param_2 + 8);
  if ((local_18 < -1) || (*(int *)(param_5 + 4) <= local_18)) {
    FUN_1000eb3d();
  }
  if ((((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
      (param_1->ExceptionInformation[0] == 0x19930520)) && (param_1->ExceptionInformation[2] == 0))
  {
    pDVar4 = FUN_1000d6d4();
    if (pDVar4[0x1a] == 0) {
      return;
    }
    pDVar4 = FUN_1000d6d4();
    param_1 = (PEXCEPTION_RECORD)pDVar4[0x1a];
    pDVar4 = FUN_1000d6d4();
    param_3 = pDVar4[0x1b];
    bVar3 = FUN_1000ea6d(param_1,1);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      FUN_1000eb3d();
    }
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       ((param_1->ExceptionInformation[0] == 0x19930520 && (param_1->ExceptionInformation[2] == 0)))
       ) {
      FUN_1000eb3d();
    }
  }
  if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
     (param_1->ExceptionInformation[0] == 0x19930520)) {
    local_14 = (int *)FUN_1000d0af(param_5,param_7,local_18,&local_1c,&local_20);
    if (local_1c < local_20) {
      do {
        if ((*local_14 <= local_18) && (local_18 <= local_14[1])) {
          pbVar5 = (byte *)local_14[4];
          for (local_10 = local_14[3]; local_10 != 0; local_10 = local_10 + -1) {
            piVar9 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
            for (local_8 = *piVar9; local_8 != 0; local_8 = local_8 + -1) {
              piVar9 = piVar9 + 1;
              local_c = (uint *)param_1->ExceptionInformation[2];
              pbVar2 = (byte *)*piVar9;
              iVar7 = *(int *)(pbVar5 + 4);
              if ((iVar7 == 0) || (*(char *)(iVar7 + 8) == '\0')) {
LAB_1000cf33:
                bVar3 = true;
              }
              else {
                if (iVar7 == *(int *)(pbVar2 + 4)) {
LAB_1000cf0c:
                  if (((((*pbVar2 & 2) == 0) || ((*pbVar5 & 8) != 0)) &&
                      (((*local_c & 1) == 0 || ((*pbVar5 & 1) != 0)))) &&
                     (((*local_c & 2) == 0 || ((*pbVar5 & 2) != 0)))) goto LAB_1000cf33;
                }
                else {
                  pbVar6 = (byte *)(iVar7 + 8);
                  pbVar8 = (byte *)(*(int *)(pbVar2 + 4) + 8);
                  do {
                    bVar1 = *pbVar6;
                    bVar3 = bVar1 < *pbVar8;
                    if (bVar1 != *pbVar8) {
LAB_1000cf03:
                      iVar7 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
                      goto LAB_1000cf08;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar6[1];
                    bVar3 = bVar1 < pbVar8[1];
                    if (bVar1 != pbVar8[1]) goto LAB_1000cf03;
                    pbVar6 = pbVar6 + 2;
                    pbVar8 = pbVar8 + 2;
                  } while (bVar1 != 0);
                  iVar7 = 0;
LAB_1000cf08:
                  if (iVar7 == 0) goto LAB_1000cf0c;
                }
                bVar3 = false;
              }
              if (bVar3) {
                FUN_1000d20a(param_1,param_2,param_3,param_4,param_5,pbVar5,(byte *)*piVar9,local_14
                             ,param_7,param_8);
                goto LAB_1000cf81;
              }
            }
            pbVar5 = pbVar5 + 0x10;
          }
        }
LAB_1000cf81:
        local_14 = local_14 + 5;
        local_1c = local_1c + 1;
      } while (local_1c < local_20);
    }
    if (param_6 != '\0') {
      FUN_1000d5c7((int)param_1);
    }
  }
  else if (param_6 == '\0') {
    FUN_1000cfdd(param_1,param_2,param_3,param_4,param_5,local_18,param_7,param_8);
  }
  else {
    FUN_1000eac3();
  }
  return;
}


