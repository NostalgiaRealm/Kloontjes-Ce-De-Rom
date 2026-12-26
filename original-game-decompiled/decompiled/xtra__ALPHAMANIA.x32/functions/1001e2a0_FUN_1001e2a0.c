
/* ==== FUN_1001e2a0 @ 1001e2a0 ==== 
 * signature: int __thiscall FUN_1001e2a0(void * this, void * param_1)
 * body: 1001e2a0-1001e551
 */

int __thiscall FUN_1001e2a0(void *this,void *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int unaff_EBX;
  int iVar4;
  int iStack_1c;
  int local_18;
  undefined4 *puStack_14;
  int iStack_10;
  int local_c;
  undefined4 *puStack_8;
  undefined4 local_4;
  
  local_18 = 0;
  iVar4 = *(int *)(*(int *)(*(int *)((int)this + 0x88) + 0x40) + 4);
  local_c = *(int *)(iVar4 + 0x44);
  local_4 = *(undefined4 *)(iVar4 + 0x34);
  local_18 = FUN_100018c0(this,param_1);
  if (((*(int *)((int)this + 0x90) == 0) || (local_18 != 0)) ||
     (((local_c != 0 ||
       ((*(int *)((int)this + 0x68) == 0x10 || (iVar4 = 0, *(int *)((int)this + 0x68) == -1)))) &&
      (local_18 = (**(code **)(*(int *)this + 0x18))(), iVar4 = local_18, local_18 != 0)))) {
    return local_18;
  }
  local_18 = iVar4;
  puStack_14 = (undefined4 *)FUN_10002750(*(int *)((int)this + 0x88));
  if (puStack_14 == (undefined4 *)0x0) {
    return -0x132;
  }
  puStack_8 = (undefined4 *)*puStack_14;
  pbVar2 = (byte *)(*(code *)*puStack_8)(&local_18);
  if (iStack_1c != 0) {
    FUN_100027a0(*(int *)((int)this + 0x88));
    return iStack_1c;
  }
  pbVar3 = (byte *)(*(code *)**(undefined4 **)this)(&iStack_1c);
  if (unaff_EBX != 0) {
    FUN_100027a0(*(int *)((int)this + 0x88));
    (**(code **)(iStack_10 + 8))();
    return unaff_EBX;
  }
  if ((pbVar2 != (byte *)0x0) && (pbVar3 != (byte *)0x0)) {
    local_18 = 0;
    if (0 < *(int *)((int)this + 0x14)) {
      do {
        iVar4 = 0;
        if (0 < *(int *)((int)this + 0x18)) {
          do {
            if (local_c <= (int)(uint)pbVar2[3]) {
              if (puStack_14 == (undefined4 *)0x0) {
                bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar2[2],pbVar2[1],*pbVar2);
              }
              else {
                bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar3[2],pbVar3[1],*pbVar3);
                FUN_100019e0(this,bVar1,pbVar3,iVar4,local_18,(int)pbVar2);
              }
              pbVar3[3] = bVar1;
            }
            pbVar3 = pbVar3 + *(int *)((int)this + 0x2c);
            iVar4 = iVar4 + 1;
            pbVar2 = pbVar2 + *(int *)(iStack_1c + 0x2c);
          } while (iVar4 < *(int *)((int)this + 0x18));
        }
        pbVar3 = pbVar3 + (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x2c));
        local_18 = local_18 + 1;
        pbVar2 = pbVar2 + (*(int *)(iStack_1c + 0x3c) - *(int *)(iStack_1c + 0x2c));
        if (*(int *)((int)this + 0x14) == local_18) goto LAB_1001e50e;
        iVar4 = *(int *)((int)this + 0x18);
        while (iVar4 = iVar4 + -1, -1 < iVar4) {
          if (local_c <= (int)(uint)pbVar2[3]) {
            if (puStack_14 == (undefined4 *)0x0) {
              bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar2[2],pbVar2[1],*pbVar2);
            }
            else {
              bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar3[2],pbVar3[1],*pbVar3);
              FUN_10001da0(this,bVar1,pbVar3,iVar4,local_18,(int)pbVar2);
            }
            pbVar3[3] = bVar1;
          }
          pbVar3 = pbVar3 + -*(int *)((int)this + 0x2c);
          pbVar2 = pbVar2 + -*(int *)(iStack_1c + 0x2c);
        }
        pbVar3 = pbVar3 + *(int *)((int)this + 0x2c) + *(int *)((int)this + 0x3c);
        local_18 = local_18 + 1;
        pbVar2 = pbVar2 + *(int *)(iStack_1c + 0x2c) + *(int *)(iStack_1c + 0x3c);
      } while (local_18 < *(int *)((int)this + 0x14));
    }
    *(undefined4 **)(*(int *)((int)this + 0x88) + 0x58) = puStack_14;
  }
LAB_1001e50e:
  *(undefined4 *)((int)this + 0x68) = 8;
  (**(code **)(iStack_10 + 8))();
  FUN_100027a0(*(int *)((int)this + 0x88));
  iVar4 = (**(code **)(*(int *)this + 8))();
  return iVar4;
}


