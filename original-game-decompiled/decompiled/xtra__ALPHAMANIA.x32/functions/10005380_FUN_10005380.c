
/* ==== FUN_10005380 @ 10005380 ==== 
 * signature: undefined __thiscall FUN_10005380(void * this, undefined * param_1)
 * body: 10005380-100053df
 */

void __thiscall FUN_10005380(void *this,undefined *param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = (*(code *)**(undefined4 **)this)(&local_4);
  if (unaff_EBX == 0) {
    iVar2 = *(int *)((int)this + 0x14);
    if (1 < iVar2) {
      iVar1 = iVar1 + *(int *)((int)this + 0x3c) * (iVar2 + -1);
    }
    if (0 < iVar2) {
      do {
        (*(code *)param_1)(iVar1,unaff_retaddr,*(undefined4 *)((int)this + 0x18),iVar2);
        iVar1 = iVar1 - *(int *)((int)this + 0x3c);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*(int *)this + 8))();
  }
  return;
}


