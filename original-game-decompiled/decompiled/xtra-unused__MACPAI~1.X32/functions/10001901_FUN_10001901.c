
/* ==== FUN_10001901 @ 10001901 ==== 
 * signature: int __stdcall FUN_10001901(void * param_1, int * param_2, int * param_3)
 * body: 10001901-10001c0b
 */

int FUN_10001901(void *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  size_t _Size;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  char local_f10 [1728];
  int local_850;
  int local_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined4 local_840;
  int local_83c;
  undefined2 local_838;
  undefined2 local_836;
  undefined2 local_834;
  undefined2 local_832;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  char *local_10;
  int *local_c;
  char local_5;
  
  iVar5 = 0;
  local_c = (int *)0x0;
  local_28 = 0;
  iVar3 = FUN_10001011(param_3,&DAT_100042f0);
  if (iVar3 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar3 = FUN_10001c0c(param_1,&local_c);
    if (iVar3 == 0) {
      local_1c = 0;
      local_850 = 0x2d0;
      local_84c = 0x240;
      local_20 = 7;
      iVar3 = (**(code **)(*param_2 + 0x14))(param_2,2,&local_20,1,&local_850,0,1,&local_28);
      if (iVar3 == 0) {
        local_848 = 0x48;
        local_844 = 0x48;
        local_840 = 0x48;
        local_83c = local_20;
        local_850 = 0x2d0;
        local_84c = 0x240;
        local_834 = 0;
        local_832 = 0;
        if (local_20 == 0) {
          local_838 = 3;
          local_836 = 8;
        }
        else {
          local_838 = 1;
          local_836 = 1;
        }
        iVar3 = (**(code **)(*param_2 + 0x18))(param_2,&local_850);
        if ((iVar3 == 0) && (iVar3 = (**(code **)(*local_c + 0x24))(local_c,0x200), iVar3 == 0)) {
          local_14 = 0;
          if (0 < local_850) {
            do {
              local_10 = local_f10;
              sVar6 = 0x48;
              do {
                iVar3 = (**(code **)(*local_c + 0x14))(local_c,&local_5,1,local_18);
                if (iVar3 != 0) goto LAB_10001bbe;
                iVar3 = (int)local_5;
                if (iVar3 < 0) {
                  _Size = 1U - iVar3;
                  if ((int)sVar6 < (int)(1U - iVar3)) {
                    _Size = sVar6;
                  }
                  iVar3 = (**(code **)(*local_c + 0x14))(local_c,&local_5,1,local_18);
                  if (iVar3 != 0) goto LAB_10001bbe;
                  _memset(local_10,(int)local_5,_Size);
                }
                else {
                  _Size = iVar3 + 1U;
                  if ((int)sVar6 < (int)(iVar3 + 1U)) {
                    _Size = sVar6;
                  }
                  iVar3 = (**(code **)(*local_c + 0x14))(local_c,local_10,_Size,local_18);
                  if (iVar3 != 0) goto LAB_10001bbe;
                }
                sVar6 = sVar6 - _Size;
                local_10 = local_10 + _Size;
              } while (0 < (int)sVar6);
              if (local_83c == 7) {
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,local_f10,0x48);
              }
              else {
                pcVar4 = local_f10 + local_84c * 3 + -3;
                iVar3 = local_84c;
                while (0 < iVar3) {
                  iVar3 = iVar3 + -1;
                  local_10 = (char *)0x1;
                  local_24 = (int)local_f10[(int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3];
                  bVar2 = (byte)(iVar3 >> 0x1f);
                  local_10 = (char *)(1 << (7 - ((((byte)iVar3 ^ bVar2) - bVar2 & 7 ^ bVar2) - bVar2
                                                ) & 0x1f));
                  if (((uint)local_10 & (int)local_f10[(int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3]) ==
                      0) {
                    *pcVar4 = -1;
                    pcVar4[1] = -1;
                    pcVar4[2] = -1;
                  }
                  else {
                    *pcVar4 = '\0';
                    pcVar4[1] = '\0';
                    pcVar4[2] = '\0';
                  }
                  pcVar4 = pcVar4 + -3;
                }
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,local_f10,0x6c0);
              }
              if (iVar3 != 0) goto LAB_10001bbe;
              local_14 = local_14 + 1;
            } while (local_14 < local_850);
          }
          iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
          if (iVar3 == 0) goto LAB_10001be5;
        }
      }
    }
  }
LAB_10001bbe:
  iVar5 = iVar3;
  if (iVar5 == -0x7ffbffac) {
    pcVar1 = *(code **)(*param_2 + 0x20);
    do {
      iVar5 = (*pcVar1)(param_2);
      if (iVar5 == 0) {
        iVar5 = 0;
        break;
      }
    } while (iVar5 == -0x7ffbffac);
  }
LAB_10001be5:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 0x10))(local_c);
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar5;
}


