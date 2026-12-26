
/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: int __thiscall FUN_10005500(void * this, int param_1)
 * body: 10005500-10005816
 */

int __thiscall FUN_10005500(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  local_4 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  *(int *)((int)this + 0x280) = param_1;
  switch(*(undefined4 *)((int)this + 0x24c)) {
  case 1:
    local_8 = 1;
    pvVar3 = (void *)((int)this + param_1 * 0x34);
    *(int *)((int)pvVar3 + 0x24) = *(int *)(*(int *)((int)this + 0x250) + 4) + 1;
    FUN_10005830(this,param_1);
    iVar5 = param_1;
    goto LAB_100057af;
  case 2:
    iVar1 = param_1 + 1;
    pvVar3 = (void *)((int)this + param_1 * 0x34);
    *(int *)((int)pvVar3 + 0x24) = *(int *)(*(int *)((int)this + 0x250) + 4) + 1;
    FUN_10005830(this,param_1);
    pvVar2 = (void *)((int)this + iVar1 * 0x34);
    *(int *)((int)pvVar2 + 0x24) = *(int *)(*(int *)((int)this + 0x254) + 4) + 1;
    FUN_10005830(this,iVar1);
    iVar1 = *(int *)((int)this + 0x27c) - iVar1;
    break;
  case 3:
    pvVar3 = (void *)((int)this + param_1 * 0x34);
    *(int *)((int)pvVar3 + 0x24) = *(int *)(*(int *)((int)this + 600) + 4) + 1;
    FUN_10005830(this,param_1);
    iVar1 = param_1 + 2;
    *(int *)((int)this + (param_1 + 1) * 0x34 + 0x24) =
         *(int *)(*(int *)((int)this + 0x25c) + 4) + 1;
    FUN_10005830(this,param_1 + 1);
    pvVar2 = (void *)((int)this + iVar1 * 0x34);
    *(int *)((int)pvVar2 + 0x24) = *(int *)(*(int *)((int)this + 0x260) + 4) + 1;
    FUN_10005830(this,iVar1);
    iVar1 = *(int *)((int)this + 0x27c) - iVar1;
    goto joined_r0x100056da;
  case 4:
    pvVar3 = (void *)((int)this + param_1 * 0x34);
    *(int *)((int)pvVar3 + 0x24) = *(int *)(*(int *)((int)this + 0x264) + 4) + 1;
    FUN_10005830(this,param_1);
    iVar1 = param_1 + 2;
    *(int *)((int)this + (param_1 + 1) * 0x34 + 0x24) =
         *(int *)(*(int *)((int)this + 0x268) + 4) + 1;
    FUN_10005830(this,param_1 + 1);
    pvVar2 = (void *)((int)this + iVar1 * 0x34);
    *(int *)((int)pvVar2 + 0x24) = *(int *)(*(int *)((int)this + 0x254) + 4) + 1;
    FUN_10005830(this,iVar1);
    iVar1 = *(int *)((int)this + 0x27c) - iVar1;
joined_r0x100056da:
    local_8 = 3;
    iVar5 = param_1 + 2;
    if (iVar1 + param_1 == 1) goto LAB_100057af;
    goto LAB_100057a7;
  case 5:
    iVar1 = param_1 + 1;
    pvVar3 = (void *)((int)this + param_1 * 0x34);
    *(int *)((int)pvVar3 + 0x24) = *(int *)(*(int *)((int)this + 0x264) + 4) + 1;
    FUN_10005830(this,param_1);
    pvVar2 = (void *)((int)this + iVar1 * 0x34);
    *(int *)((int)pvVar2 + 0x24) = *(int *)(*(int *)((int)this + 0x268) + 4) + 1;
    FUN_10005830(this,iVar1);
    iVar1 = *(int *)((int)this + 0x27c) - iVar1;
    break;
  case 6:
    iVar1 = param_1 + 1;
    pvVar3 = (void *)((int)this + param_1 * 0x34);
    *(int *)((int)pvVar3 + 0x24) = *(int *)(*(int *)((int)this + 0x25c) + 4) + 1;
    FUN_10005830(this,param_1);
    pvVar2 = (void *)((int)this + iVar1 * 0x34);
    *(int *)((int)pvVar2 + 0x24) = *(int *)(*(int *)((int)this + 0x254) + 4) + 1;
    FUN_10005830(this,iVar1);
    iVar1 = *(int *)((int)this + 0x27c) - iVar1;
    break;
  default:
    return param_1;
  }
  local_8 = 2;
  iVar5 = param_1 + 1;
  if (iVar1 + param_1 != 1) {
    local_8 = 2;
    iVar5 = param_1 + 1;
LAB_100057a7:
    *(undefined4 *)((int)pvVar2 + 0x18) = 0x84;
  }
LAB_100057af:
  iVar1 = local_8 * 4 + -4 + *(int *)((int)this + 0x278);
  *(int *)((int)this + 0x278) = iVar1;
  if (iVar1 + 0xc < *(int *)((int)this + 0x270)) {
    iVar1 = (*(int *)((int)this + 0x270) - iVar1) / 2;
  }
  else {
    iVar1 = 6;
  }
  piVar4 = (int *)((int)pvVar3 + 0x2c);
  do {
    *piVar4 = iVar1;
    local_4 = local_4 + 1;
    piVar4[1] = *(int *)((int)this + 0x274);
    iVar1 = iVar1 + piVar4[2] + 4;
    piVar4 = piVar4 + 0xd;
  } while (local_4 - param_1 < local_8);
  return iVar5 + 1;
}


