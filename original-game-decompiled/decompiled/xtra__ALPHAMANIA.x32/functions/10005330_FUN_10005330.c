
/* ==== FUN_10005330 @ 10005330 ==== 
 * signature: undefined __thiscall FUN_10005330(void * this, undefined * param_1)
 * body: 10005330-1000537f
 */

void __thiscall FUN_10005330(void *this,undefined *param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*(int *)this + 4))(local_4);
  if (unaff_EBX == 0) {
    iVar2 = 0;
    if (0 < *(int *)((int)this + 0x18)) {
      do {
        iVar3 = iVar2 + 1;
        (*(code *)param_1)(iVar1,unaff_retaddr,*(undefined4 *)((int)this + 0x38),iVar2,
                           *(undefined4 *)((int)this + 0x14));
        iVar2 = iVar3;
        iVar1 = iVar1 + 4;
      } while (iVar3 < *(int *)((int)this + 0x18));
    }
    (**(code **)(*(int *)this + 8))();
  }
  return;
}


