
/* ==== FUN_10017779 @ 10017779 ==== 
 * signature: int __cdecl FUN_10017779(byte * param_1, byte * param_2, size_t param_3)
 * body: 10017779-1001799c
 */

int __cdecl FUN_10017779(byte *param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short local_8 [2];
  short local_4 [2];
  
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_10017b46(DAT_1001ce28,1,(char *)param_1,param_3,(char *)param_2,param_3,DAT_1001ce24
                        );
    if (iVar4 == 0) {
      iVar4 = 0x7fffffff;
    }
    else {
      if ((DAT_1001e38c == 0) && (iVar4 == 2)) {
        FUN_10012d81(0x19);
joined_r0x100177ec:
        while( true ) {
          sVar3 = param_3;
          if (sVar3 == 0) {
            FUN_10012de9(0x19);
            return 0;
          }
          param_3 = sVar3 - 1;
          bVar1 = *param_1;
          if ((bVar1 == 0) || (bVar2 = *param_2, bVar2 == 0)) {
            iVar4 = (uint)*param_1 - (uint)*param_2;
            if (iVar4 < 0) {
              iVar4 = -1;
            }
            if (0 < iVar4) {
              iVar4 = 1;
            }
            FUN_10012de9(0x19);
            return iVar4;
          }
          if (bVar2 != bVar1) goto LAB_10017838;
          if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) != 0) break;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
        }
        if (param_2[1] != param_1[1]) goto LAB_10017838;
        if (param_1[1] == 0) {
          FUN_10012de9(0x19);
          return 0;
        }
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
        goto LAB_100178d8;
      }
      iVar4 = iVar4 + -2;
    }
  }
  return iVar4;
LAB_10017838:
  iVar7 = 2 - (uint)((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0);
  iVar8 = 2 - (uint)((*(byte *)((int)&DAT_1001cd20 + bVar2 + 1) & 4) == 0);
  iVar4 = FUN_100158f4(1,(LPCSTR)param_1,iVar7,local_4,DAT_1001ce24,DAT_1001ce28);
  if (iVar4 == 0) {
    FUN_10012de9(0x19);
    return 0x7fffffff;
  }
  iVar4 = FUN_100158f4(1,(LPCSTR)param_2,iVar8,local_8,DAT_1001ce24,DAT_1001ce28);
  if (iVar4 == 0) {
    FUN_10012de9(0x19);
    return 0x7fffffff;
  }
  if ((local_4[0] == 0x20) || (local_8[0] == 0x20)) {
    FUN_10012de9(0x19);
    uVar6 = (uint)*param_1;
    if (iVar7 != 1) {
      uVar6 = (uint)CONCAT11(*param_1,param_1[1]);
    }
    uVar5 = (uint)*param_2;
    if (iVar8 != 1) {
      uVar5 = (uint)CONCAT11(*param_2,param_2[1]);
    }
    if (-1 < (int)(uVar6 - uVar5)) {
      return 1;
    }
    return -1;
  }
  param_1 = param_1 + iVar7;
  param_2 = param_2 + iVar8;
  if (1 < iVar7 || 1 < iVar8) {
LAB_100178d8:
    param_3 = sVar3 - 2;
  }
  goto joined_r0x100177ec;
}


