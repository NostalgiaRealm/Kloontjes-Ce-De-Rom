
/* ==== FUN_10002e30 @ 10002e30 ==== 
 * signature: int __thiscall FUN_10002e30(void * this, int param_1)
 * body: 10002e30-10003090
 */

int __thiscall FUN_10002e30(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  byte *pbVar4;
  int iVar5;
  int unaff_EBX;
  short *psVar6;
  int unaff_retaddr;
  int local_14;
  int local_10;
  short *local_c;
  int iStack_8;
  
  local_14 = 0;
  if (*(int *)((int)this + 0x48) != 0) {
    FUN_1001fdb0(*(void **)((int)this + 0x24),*(int *)((int)this + 0x48));
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  local_10 = *(int *)((int)this + 0x18);
  if (local_10 < 100) {
    local_10 = local_10 << 2;
  }
  else {
    local_10 = local_10 * 2;
  }
  iVar2 = FUN_1001fd40(*(void **)((int)this + 0x24),local_10,&local_14);
  *(int *)((int)this + 0x48) = iVar2;
  if (local_14 != 0) {
    return local_14;
  }
  psVar3 = (short *)FUN_1001fd70(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48));
  local_c = psVar3;
  pbVar4 = (byte *)(**(code **)**(undefined4 **)((int)this + 0x34))(&local_14);
  if (unaff_EBX != 0) {
    FUN_1001fdb0(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48));
    *(undefined4 *)((int)this + 0x48) = 0;
    return unaff_EBX;
  }
  if ((unaff_retaddr < 0) || (0xff < unaff_retaddr)) {
    unaff_retaddr = 0;
  }
  if ((param_1 < 0) || (0xff < param_1)) {
    param_1 = 0xff;
  }
  local_c = (short *)0x0;
  *psVar3 = 0;
  if (*(int *)((int)this + 0x10) < 1) {
LAB_1000301f:
    iVar2 = (**(code **)(**(int **)((int)this + 0x34) + 8))();
    FUN_1001fd90(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48));
    FUN_1001fdd0(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48),
                 (int)psVar3 + (2 - local_10));
    return iVar2;
  }
  do {
    iVar2 = 0;
LAB_10002f28:
    iStack_8 = (int)psVar3 - local_10;
    if (local_14 < iStack_8 + 0x18) {
      iVar1 = local_14 +
              ((*(int *)((int)this + 0x10) - (int)local_c) + 1) * *(int *)((int)this + 0x14) * 2;
      FUN_1001fd90(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48));
      iVar5 = FUN_1001fdd0(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48),iVar1);
      if (iVar5 == 0) {
        FUN_1001fdb0(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48));
        *(undefined4 *)((int)this + 0x48) = 0;
        (**(code **)(**(int **)((int)this + 0x34) + 8))();
        return -0x7ffbfffe;
      }
      local_14 = iVar1;
      local_10 = FUN_1001fd70(*(void **)((int)this + 0x24),*(undefined4 *)((int)this + 0x48));
      psVar3 = (short *)(iStack_8 + local_10);
    }
    while ((int)(uint)*pbVar4 <= unaff_retaddr) {
      *psVar3 = *psVar3 + 1;
      pbVar4 = pbVar4 + 1;
      iVar2 = iVar2 + 1;
      if (*(int *)((int)this + 0x14) == iVar2) {
        iVar2 = 5;
        psVar6 = psVar3;
        goto joined_r0x10002ff2;
      }
    }
    psVar3[1] = 0;
    psVar6 = psVar3 + 1;
    while ((unaff_retaddr < (int)(uint)*pbVar4 && ((int)(uint)*pbVar4 < param_1))) {
      *psVar6 = *psVar6 + 1;
      pbVar4 = pbVar4 + 1;
      iVar2 = iVar2 + 1;
      if (*(int *)((int)this + 0x14) == iVar2) {
        iVar2 = 4;
        goto joined_r0x10002ff2;
      }
    }
    psVar3[2] = 0;
    psVar6 = psVar3 + 2;
    do {
      if ((int)(uint)*pbVar4 < param_1) goto LAB_10003059;
      *psVar6 = *psVar6 + 1;
      pbVar4 = pbVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (*(int *)((int)this + 0x14) != iVar2);
    iVar2 = 3;
joined_r0x10002ff2:
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      psVar6[1] = 0;
      psVar6 = psVar6 + 1;
    }
    psVar3 = psVar6 + 1;
    local_c = (short *)((int)local_c + 1);
    pbVar4 = pbVar4 + *(int *)(*(int *)((int)this + 0x34) + 0x34);
    *psVar3 = 0;
    if (*(int *)((int)this + 0x10) <= (int)local_c) goto LAB_1000301f;
  } while( true );
LAB_10003059:
  psVar3[3] = 0;
  psVar3 = psVar3 + 3;
  goto LAB_10002f28;
}


