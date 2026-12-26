
/* ==== FUN_0045ed2b @ 0045ed2b ==== 
 * signature: undefined __stdcall FUN_0045ed2b(undefined4 * param_1, short * param_2)
 * body: 0045ed2b-0045eedb
 */

void FUN_0045ed2b(undefined4 *param_1,short *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int aiStackY_20024 [32761];
  int local_24 [6];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((char)param_2[9] == '\0') {
    FUN_0045d404(param_1,0x44524346,*(int *)(param_2 + 5));
    FUN_0045eca0(param_1,*param_2,*(int *)(param_2 + 5),0);
    if (DAT_0052e600 != 0) {
      return;
    }
  }
  else {
    sVar5 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        cVar1 = *(char *)(sVar5 * 0x18 + 0x10 + *(int *)*DAT_0052d490);
        if (((cVar1 == '\0') || (*(char *)((int)param_2 + 0x13) != '\0')) &&
           (FUN_0045eca0(param_1,sVar5,*(int *)(sVar5 * 0x18 + *(int *)*DAT_0052d490 + 4),
                         (uint)(cVar1 != '\0')), DAT_0052e600 != 0)) {
          return;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
  }
  local_8._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
  local_8._0_2_ = (short)*(undefined4 *)(param_2 + 1);
  local_8 = CONCAT22(local_8._2_2_ + -1,(short)local_8);
  uVar2 = FUN_004b3842(local_8);
  local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
  sVar5 = local_c._2_2_;
  do {
    local_c = uVar2;
    if (sVar5 == 0) {
      return;
    }
    local_8._0_2_ = (short)local_c;
    if (param_2[3] <= (short)local_8) {
      if ((short)local_8 != param_2[3]) {
        return;
      }
      local_8._2_2_ = (short)((uint)local_c >> 0x10);
      if (param_2[4] < local_8._2_2_) {
        return;
      }
    }
    local_8 = local_c;
    if (((((char)param_2[9] == '\0') ||
         (*(char *)((short)local_8 * 0x18 + 0x10 + *(int *)*DAT_0052d490) == '\0')) ||
        (*(char *)((int)param_2 + 0x13) != '\0')) &&
       (iVar3 = FUN_0041701e(local_c), *(char *)(iVar3 + 0xe) != '\0')) {
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 < 1) {
        iVar4 = FUN_00424b9e((int)param_1,0x43415374);
        DAT_0052e600 = FUN_00426492((int)param_1);
        if (DAT_0052e600 != 0) {
          return;
        }
        *(int *)(iVar3 + 4) = iVar4;
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 0x80;
      }
      else {
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0x7f;
      }
      FUN_0041775e(iVar3,0xd,local_24,0);
      sVar5 = 0;
      iVar3 = local_24[0];
      while (iVar3 != 0) {
        FUN_0045d404(param_1,iVar3,iVar4);
        if (DAT_0052e600 != 0) {
          return;
        }
        sVar5 = sVar5 + 1;
        DAT_0052e600 = 0;
        iVar3 = local_24[sVar5];
      }
    }
    uVar2 = FUN_004b3842(local_8);
    local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
    sVar5 = local_c._2_2_;
  } while( true );
}


