
/* ==== FUN_00439b73 @ 00439b73 ==== 
 * signature: short __stdcall FUN_00439b73(int param_1, ushort param_2)
 * body: 00439b73-00439d18
 */

short FUN_00439b73(int param_1,ushort param_2)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  short local_6;
  
  local_6 = 0;
  sVar2 = *(short *)(param_1 + 0x5f1a);
  puVar4 = *(uint **)(param_1 + 0xc);
  sVar3 = *(short *)(param_1 + 0x5f1c);
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    sVar5 = 0;
  }
  else {
    iVar6 = (short)param_2 * 0x18 + param_1;
    FUN_004399f9((char *)(iVar6 + 0xfa8),(char *)(iVar6 + 0x1f38),param_2,&local_10,(int *)&local_c,
                 &local_20,&local_1c);
    if (*local_c == 0) {
      sVar5 = 0;
    }
    else {
      local_18 = FUN_004e7594((int *)puVar4,*local_c);
      local_14 = FUN_004e75b6((int *)puVar4,*local_c);
      sVar5 = local_6;
      if (local_1c._2_2_ == 0) {
        iVar7 = (int)(short)(sVar2 + sVar3);
        iVar6 = FUN_0043998c(local_18,local_14,iVar7,iVar7);
        if (iVar6 == 1) {
          FUN_004e712e(puVar4,*local_c);
          *local_c = 0;
          sVar5 = local_6;
        }
        else if (iVar6 == 2) {
          FUN_004e7669(puVar4,*local_c,1);
          *local_c = 0;
          sVar5 = local_6;
        }
        else if (iVar6 == 3) {
          FUN_004e76f5(puVar4,*local_c,iVar7 + -1);
          *local_c = 0;
          sVar5 = local_6;
        }
        else {
          sVar5 = local_6;
          if (iVar6 == 5) {
            if ((short)param_2 < 0x80) {
              puVar1 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f28 + param_1);
              *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
            }
            local_10 = *local_c;
            *local_c = 0;
            iVar6 = FUN_004e7052(puVar4,param_2,iVar7 + 1);
            sVar5 = DAT_0052b3c4;
            if (iVar6 != 0) {
              local_6 = FUN_004e76f5(puVar4,local_10,iVar7 + -1);
              if (local_6 == 0) {
                local_6 = FUN_004e7245((int *)puVar4,local_10,puVar4,iVar6);
              }
              sVar5 = local_6;
              if (local_6 == 0) {
                sVar5 = FUN_004e76f5(puVar4,iVar6,local_14);
              }
            }
          }
        }
      }
    }
  }
  return sVar5;
}


