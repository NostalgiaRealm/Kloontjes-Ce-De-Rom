
/* ==== FUN_10023dc0 @ 10023dc0 ==== 
 * signature: int __thiscall FUN_10023dc0(void * this, void * param_1)
 * body: 10023dc0-10023fcd
 */

int __thiscall FUN_10023dc0(void *this,void *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int unaff_EBX;
  int iVar3;
  int local_14;
  int iStack_10;
  int local_c;
  int iStack_8;
  undefined4 uStack_4;
  
  local_14 = 0;
  local_c = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x88) + 0x40) + 4) + 0x44);
  local_14 = FUN_100018c0(this,param_1);
  if ((((*(int *)((int)this + 0x90) == 0) || (local_14 != 0)) ||
      (((local_c != 0 ||
        ((*(int *)((int)this + 0x68) == 0x10 || (iVar3 = 0, *(int *)((int)this + 0x68) == -1)))) &&
       (local_14 = (**(code **)(*(int *)this + 0x18))(), iVar3 = local_14, local_14 != 0)))) ||
     ((local_14 = iVar3, *(int *)((int)this + 0x98) == 0 &&
      (local_14 = (**(code **)(*(int *)this + 0x18))(), local_14 != 0)))) {
    return local_14;
  }
  if (*(int *)((int)this + 0x98) == 0) {
    return -0x132;
  }
  uStack_4 = FUN_10006440(*(int *)((int)this + 0x98) + 4);
  iStack_8 = FUN_10006430(*(int *)((int)this + 0x98) + 4);
  pbVar2 = (byte *)(**(code **)**(undefined4 **)((int)this + 0x98))(&local_14);
  if (unaff_EBX != 0) {
    return unaff_EBX;
  }
  local_14 = 0;
  if (0 < iStack_8) {
    do {
      iVar3 = 0;
      if (0 < local_c) {
        do {
          if (iStack_10 == 0) {
            bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar2[2],pbVar2[1],*pbVar2);
          }
          else {
            bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar2[2],pbVar2[1],*pbVar2);
            FUN_10023fd0(this,bVar1,pbVar2,iVar3,local_14);
          }
          iVar3 = iVar3 + 1;
          pbVar2[3] = bVar1;
          pbVar2 = pbVar2 + *(int *)(*(int *)((int)this + 0x98) + 0x2c);
        } while (iVar3 < local_c);
      }
      local_14 = local_14 + 1;
      pbVar2 = pbVar2 + (*(int *)(*(int *)((int)this + 0x98) + 0x3c) -
                        *(int *)(*(int *)((int)this + 0x98) + 0x2c));
      iVar3 = local_c;
      if (iStack_8 == local_14) goto LAB_10023fa0;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        if (iStack_10 == 0) {
          bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar2[2],pbVar2[1],*pbVar2);
        }
        else {
          bVar1 = FUN_1001e9a0(*(void **)((int)this + 0x90),pbVar2[2],pbVar2[1],*pbVar2);
          FUN_10024350(this,bVar1,pbVar2,iVar3,local_14);
        }
        pbVar2[3] = bVar1;
        pbVar2 = pbVar2 + -*(int *)(*(int *)((int)this + 0x98) + 0x2c);
      }
      local_14 = local_14 + 1;
      pbVar2 = pbVar2 + *(int *)(*(int *)((int)this + 0x98) + 0x2c) +
                        *(int *)(*(int *)((int)this + 0x98) + 0x3c);
    } while (local_14 < iStack_8);
  }
  *(int *)(*(int *)((int)this + 0x88) + 0x58) = iStack_10;
LAB_10023fa0:
  *(undefined4 *)((int)this + 0x68) = 8;
  iVar3 = (**(code **)(**(int **)((int)this + 0x98) + 8))();
  return iVar3;
}


