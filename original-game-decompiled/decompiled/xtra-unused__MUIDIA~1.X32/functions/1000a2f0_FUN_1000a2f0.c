
/* ==== FUN_1000a2f0 @ 1000a2f0 ==== 
 * signature: undefined4 __thiscall FUN_1000a2f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 1000a2f0-1000a559
 */

undefined4 __thiscall
FUN_1000a2f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  void *this_00;
  int iVar4;
  undefined4 unaff_ESI;
  undefined1 local_18 [4];
  undefined1 auStack_14 [4];
  undefined1 local_10 [16];
  
  bVar2 = false;
  this_00 = (void *)FUN_100185d0();
  bVar3 = false;
  if ((*(int *)((int)this + 0x14) == 0) || (*(int *)((int)this + 0x18) == 0)) {
    return 0x800407d2;
  }
  switch(param_1) {
  case 1:
    iVar4 = FUN_100039c0(this_00,0x9a,local_18);
    goto joined_r0x1000a424;
  case 2:
    iVar4 = FUN_100039c0(this_00,0x9b,local_18);
    goto joined_r0x1000a424;
  case 3:
    iVar4 = FUN_100039c0(this_00,0x9c,local_18);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
    bVar2 = true;
    break;
  case 4:
    iVar4 = FUN_100039c0(this_00,0x9d,local_18);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
    bVar2 = true;
    break;
  case 5:
    iVar4 = FUN_100039c0(this_00,0x9e,local_18);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
    bVar2 = true;
    break;
  case 6:
    iVar4 = FUN_100039c0(this_00,0x9f,local_18);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
    bVar2 = true;
    break;
  case 7:
    iVar4 = FUN_100039c0(this_00,0xa0,local_18);
    goto joined_r0x1000a424;
  case 8:
    iVar4 = FUN_100039c0(this_00,0xa1,local_18);
joined_r0x1000a424:
    if (iVar4 != 0) {
      return 0x800407d2;
    }
    bVar3 = true;
  }
  if (bVar2) {
    piVar1 = *(int **)(*(int *)((int)this + 0x18) + 4);
    iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)((int)this + 0x28),1,local_18,0);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
  }
  else if (bVar3) {
    piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
    iVar4 = (**(code **)(*piVar1 + 0x58))(piVar1,param_4 + 1,local_10);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
    if ((*(int *)((int)this + 0x24) != 0) &&
       (iVar4 = FUN_1000beb0(this,auStack_14,*(int *)((int)this + 0x24) + param_4 * 0x34),
       iVar4 != 0)) {
      return 0x800407d2;
    }
    piVar1 = *(int **)(*(int *)((int)this + 0x18) + 4);
    iVar4 = (**(code **)(*piVar1 + 0x20))
                      (piVar1,*(undefined4 *)((int)this + 0x28),3,&stack0xffffffdc,0);
    if (iVar4 != 0) {
      return 0x800407d2;
    }
  }
  if (((bVar2) || (bVar3)) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4),
     (**(code **)(*piVar1 + 0x30))(piVar1,local_18), (char)((uint)unaff_ESI >> 0x18) != '\0')) {
    piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
    (**(code **)(*piVar1 + 0x30))(piVar1,local_18);
    piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
    (**(code **)(*piVar1 + 0x30))(piVar1,local_18);
  }
  return 0;
}


