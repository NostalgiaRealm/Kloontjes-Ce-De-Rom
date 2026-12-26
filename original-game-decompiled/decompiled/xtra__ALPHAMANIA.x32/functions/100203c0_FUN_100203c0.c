
/* ==== FUN_100203c0 @ 100203c0 ==== 
 * signature: int * __thiscall FUN_100203c0(void * this, int * param_1, int * param_2)
 * body: 100203c0-10020559
 */

int * __thiscall FUN_100203c0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  void *this_00;
  int unaff_EBX;
  int *this_01;
  undefined1 *puStack_64;
  int *piVar2;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int local_1c [7];
  
  *param_2 = 0;
  iVar1 = FUN_10020560((int)this);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  puStack_64 = (undefined1 *)0x10020406;
  iVar1 = FUN_100205e0(this,param_1,local_1c);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  piVar2 = *(int **)((int)this + 0x70);
  puStack_64 = (undefined1 *)0x1002042b;
  iVar1 = (**(code **)(*piVar2 + 0x50))();
  *param_2 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  puStack_64 = &stack0xffffffb8;
  (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70));
  this_01 = (int *)0x0;
  this_00 = (void *)FUN_10004570(0x88,this);
  if (this_00 != (void *)0x0) {
    this_01 = FUN_10003e00(this_00,local_3c,iStack_40,local_34,iStack_38,(int)this);
  }
  if (this_01 == (int *)0x0) {
    *param_2 = -0x7ffbfffe;
    return (int *)0x0;
  }
  FUN_10001630(this_01,-iStack_44,-unaff_EBX);
  iVar1 = (**(code **)(**(int **)((int)this + 0x70) + 0x20))
                    (*(int **)((int)this + 0x70),s_image_100356bc,&stack0xffffffac);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x70) + 0x20))
                      (*(int **)((int)this + 0x70),s_winDIB_100356b4,&puStack_64);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x6c) + 0x14))
                        (*(int **)((int)this + 0x6c),piVar2,puStack_64,0,0,0,&iStack_38);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&iStack_38);
        *param_2 = iVar1;
        if (iVar1 == 0) {
          iVar1 = FUN_10020ad0(this,(int)&iStack_38,this_01);
          *param_2 = iVar1;
          (**(code **)(**(int **)((int)this + 0x6c) + 0x18))(*(int **)((int)this + 0x6c),&iStack_38)
          ;
        }
      }
    }
  }
  if (*param_2 != 0) {
    if (this_01 != (int *)0x0) {
      FUN_10003f60(this_01);
      FUN_100045a0((int)this_01);
    }
    return (int *)0x0;
  }
  return this_01;
}


