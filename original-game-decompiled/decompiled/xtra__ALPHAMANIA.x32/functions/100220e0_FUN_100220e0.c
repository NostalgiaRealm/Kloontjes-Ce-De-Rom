
/* ==== FUN_100220e0 @ 100220e0 ==== 
 * signature: undefined4 * __thiscall FUN_100220e0(void * this, undefined4 * param_1)
 * body: 100220e0-1002215f
 */

undefined4 * __thiscall FUN_100220e0(void *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *this_00;
  undefined4 *unaff_EBX;
  
  *param_1 = 0;
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x7c) + 0x10))(*(int **)((int)this + 0x7c));
  if (piVar2 == (int *)0x0) {
    *param_1 = 0x80040002;
  }
  else {
    iVar1 = *piVar2;
    (**(code **)(iVar1 + 0x14))(piVar2,FUN_10019640,&stack0xfffffff8);
    if (unaff_EBX == (undefined4 *)0x0) {
      this_00 = (void *)FUN_100253c0(0x18);
      if (this_00 == (void *)0x0) {
        unaff_EBX = (undefined4 *)0x0;
      }
      else {
        unaff_EBX = FUN_10019670(this_00,piVar2);
      }
    }
    else {
      (**(code **)(iVar1 + 8))(piVar2);
    }
  }
  return unaff_EBX;
}


