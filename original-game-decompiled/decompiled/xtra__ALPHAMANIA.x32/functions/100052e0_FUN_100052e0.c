
/* ==== FUN_100052e0 @ 100052e0 ==== 
 * signature: undefined __thiscall FUN_100052e0(void * this, undefined * param_1)
 * body: 100052e0-1000532d
 */

void __thiscall FUN_100052e0(void *this,undefined *param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
  iVar2 = 0;
  local_4 = 0;
  iVar1 = (*(code *)**(undefined4 **)this)(&local_4);
  if (unaff_EBX == 0) {
    if (0 < *(int *)((int)this + 0x14)) {
      do {
        iVar3 = iVar2 + 1;
        (*(code *)param_1)(iVar1,unaff_retaddr,*(undefined4 *)((int)this + 0x18),iVar2);
        iVar1 = iVar1 + *(int *)((int)this + 0x3c);
        iVar2 = iVar3;
      } while (iVar3 < *(int *)((int)this + 0x14));
    }
    (**(code **)(*(int *)this + 8))();
  }
  return;
}


