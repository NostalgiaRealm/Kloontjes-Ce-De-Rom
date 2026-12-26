
/* ==== FUN_100053e0 @ 100053e0 ==== 
 * signature: undefined __thiscall FUN_100053e0(void * this, undefined * param_1)
 * body: 100053e0-10005444
 */

void __thiscall FUN_100053e0(void *this,undefined *param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = (**(code **)(*(int *)this + 4))(&local_4);
  if (unaff_EBX == 0) {
    iVar2 = *(int *)((int)this + 0x18);
    if (1 < iVar2) {
      iVar1 = iVar1 + (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x30)) + -4;
    }
    if (0 < iVar2) {
      do {
        (*(code *)param_1)(iVar1,unaff_retaddr,*(undefined4 *)((int)this + 0x38),iVar2,
                           *(undefined4 *)((int)this + 0x14));
        iVar1 = iVar1 + -4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*(int *)this + 8))();
  }
  return;
}


