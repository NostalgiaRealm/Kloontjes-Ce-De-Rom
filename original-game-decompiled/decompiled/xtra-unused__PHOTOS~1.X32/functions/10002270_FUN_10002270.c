
/* ==== FUN_10002270 @ 10002270 ==== 
 * signature: undefined4 __thiscall FUN_10002270(void * this, char * param_1, char * param_2, undefined4 param_3)
 * body: 10002270-10002466
 */

undefined4 __thiscall FUN_10002270(void *this,char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_4 [4];
  
  if (*(short *)((int)this + 0xc) == 1) {
    iVar1 = *(int *)((int)this + 8) + 7;
    uVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    iVar1 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,param_1,uVar2 & 0xffff,local_4);
    if (iVar1 != 0) {
      return 0x80040053;
    }
    if (*(uint *)((int)this + 0x28) != 0) {
      if ((*(uint *)((int)this + 0x28) & 0xc0) == 0) {
        return 0;
      }
      if (*(short *)((int)this + 0x20) == 1) {
        FUN_10002470(param_1,param_2,uVar2);
        pcVar5 = param_2;
        pcVar7 = param_1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
      iVar6 = 0;
      uVar4 = 0x80;
      iVar1 = 7;
      if (*(int *)((int)this + 8) < 1) {
        return 0;
      }
      do {
        if ((uVar4 & (short)*param_1) == 0) {
          *param_2 = '\x01';
        }
        else {
          *param_2 = '\0';
        }
        param_2 = param_2 + 1;
        if (iVar1 == 0) {
          uVar4 = 0x80;
          iVar1 = 7;
          param_1 = param_1 + 1;
        }
        else {
          uVar4 = (short)uVar4 >> 1;
          iVar1 = iVar1 + -1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)((int)this + 8));
      return 0;
    }
    if (*(short *)((int)this + 0x20) == 1) {
      FUN_10002470(param_1,param_2,uVar2);
      return 0;
    }
  }
  else {
    if (*(short *)((int)this + 0xc) != 8) {
      return 0;
    }
    uVar2 = *(uint *)((int)this + 8);
    iVar1 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,param_1,param_3,local_4);
    if (iVar1 != 0) {
      return 0;
    }
    if (*(short *)((int)this + 0x20) == 1) {
      FUN_10002470(param_1,param_2,uVar2);
      if (*(int *)((int)this + 0x10) != 4) {
        return 0;
      }
      iVar1 = 0;
      if ((int)uVar2 < 1) {
        return 0;
      }
      do {
        pcVar5 = param_2 + iVar1;
        iVar1 = iVar1 + 1;
        *pcVar5 = -1 - *pcVar5;
      } while (iVar1 < (int)uVar2);
      return 0;
    }
    if (*(int *)((int)this + 0x10) == 4) {
      iVar1 = 0;
      if ((int)uVar2 < 1) {
        return 0;
      }
      do {
        iVar6 = iVar1 + 1;
        param_2[iVar1] = -1 - param_1[iVar1];
        iVar1 = iVar6;
      } while (iVar6 < (int)uVar2);
      return 0;
    }
  }
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


