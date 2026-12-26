
/* ==== FUN_15e0_c7ce @ 15e0:c7ce ==== 
 * signature: long __stdcall16far FUN_15e0_c7ce(char param_1, undefined2 * param_2, undefined2 param_3, long param_4, long param_5, undefined4 param_6)
 * body: 15e0:c7ce-15e0:c814;15e0:c816-15e0:c834;15e0:c836-15e0:c894;15e0:c896-15e0:c9ae;15e0:c9b0-15e0:ca15
 */

long __stdcall16far
FUN_15e0_c7ce(char param_1,undefined2 *param_2,undefined2 param_3,long param_4,long param_5,
             undefined4 param_6)

{
  long lVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined4 local_8;
  byte local_3;
  
  lVar1 = param_5;
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  iVar2 = (int)param_6;
  iVar4 = 0;
  local_3 = *(byte *)(iVar2 + (int)param_5);
  *param_2 = 0xe;
  iVar5 = (int)param_5 + 1;
  param_5 = param_5 + 1;
  if (param_5 < param_4) {
    if (local_3 != 0xd) {
      if (param_1 != '\0') {
        while (((param_5 < param_4 && (local_3 != 0x22)) && (local_3 != 10))) {
          iVar5 = iVar4;
          if (iVar4 < 0x1f) {
            iVar5 = iVar4 + 1;
            *(byte *)((int)param_2 + iVar4 + 3) = local_3;
          }
          pbVar3 = (byte *)(iVar2 + (int)param_5);
          param_5 = param_5 + 1;
          iVar4 = iVar5;
          local_3 = *pbVar3;
        }
        *(char *)(param_2 + 1) = (char)iVar4;
        *param_2 = 6;
LAB_15e0_ca04:
        return CONCAT22(param_5._2_2_ - (uint)((int)param_5 == 0),(int)param_5 + -1);
      }
      if (local_3 == 0x3a) {
        *param_2 = 2;
        return param_5;
      }
      if (local_3 == 0x22) {
        *param_2 = 0;
        return param_5;
      }
      if (local_3 != 0x3b) {
        if (local_3 != 0x2d) {
          if (local_3 == 0x3d) {
            if (param_4 <= param_5) {
              return param_5;
            }
            if (*(char *)(iVar2 + iVar5) != '>') {
              return lVar1 + 2;
            }
            *param_2 = 7;
            return lVar1 + 2;
          }
          if ((*(byte *)(local_3 + 0x12d5) & 4) == 0) {
            if ((*(byte *)(local_3 + 0x12d5) & 3) == 0) {
              return param_5;
            }
            while ((param_5 < param_4 && ((*(byte *)(local_3 + 0x12d5) & 7) != 0))) {
              iVar5 = iVar4;
              if (iVar4 < 0x1f) {
                iVar5 = iVar4 + 1;
                *(byte *)((int)param_2 + iVar4 + 3) = local_3;
              }
              local_3 = *(byte *)(iVar2 + (int)param_5);
              param_5 = param_5 + 1;
              iVar4 = iVar5;
            }
            *(char *)(param_2 + 1) = (char)iVar4;
            *param_2 = 3;
          }
          else {
            while ((param_5 < param_4 && ((*(byte *)(local_3 + 0x12d5) & 4) != 0))) {
              iVar5 = iVar4;
              if (iVar4 < 0x1f) {
                iVar5 = iVar4 + 1;
                *(byte *)((int)param_2 + iVar4 + 3) = local_3;
              }
              local_3 = *(byte *)(iVar2 + (int)param_5);
              param_5 = param_5 + 1;
              iVar4 = iVar5;
            }
            *(char *)(param_2 + 1) = (char)iVar4;
            FUN_10c0_059c((undefined4 *)CONCAT22(unaff_SS,&local_8),(byte *)(param_2 + 1),param_3);
            *param_2 = 0xb;
            *(undefined4 *)(param_2 + 0x11) = local_8;
          }
          goto LAB_15e0_ca04;
        }
        if (param_4 <= param_5) {
          return param_5;
        }
        param_5 = lVar1 + 2;
        if (*(char *)(iVar2 + iVar5) != '-') {
          return param_5;
        }
      }
      *param_2 = 1;
      return param_5;
    }
    if ((param_5 < param_4) && (*(char *)(iVar2 + iVar5) == '\n')) {
      param_5 = lVar1 + 2;
    }
  }
  *param_2 = 0xd;
  return param_5;
}


