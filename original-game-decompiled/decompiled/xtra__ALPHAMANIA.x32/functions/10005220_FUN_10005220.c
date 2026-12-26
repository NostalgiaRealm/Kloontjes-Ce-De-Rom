
/* ==== FUN_10005220 @ 10005220 ==== 
 * signature: undefined __thiscall FUN_10005220(void * this, undefined4 param_1, undefined * param_2)
 * body: 10005220-100052d1
 */

void __thiscall FUN_10005220(void *this,undefined4 param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  int iVar3;
  int iVar4;
  undefined4 *unaff_retaddr;
  int iVar5;
  int local_c;
  undefined4 *puStack_8;
  int iStack_4;
  
  local_c = 0;
  iVar1 = (*(code *)**(undefined4 **)this)(&local_c);
  if (unaff_EBX == 0) {
    puStack_8 = (undefined4 *)*unaff_retaddr;
    iVar2 = (*(code *)*puStack_8)(&stack0xfffffff0);
    if (unaff_ESI == 0) {
      iVar5 = 0;
      if (0 < *(int *)((int)this + 0x14)) {
        do {
          iVar3 = 0;
          if (0 < *(int *)((int)this + 0x18)) {
            do {
              iVar4 = iVar3 + 1;
              (*(code *)param_2)(iVar1,iVar2,unaff_retaddr,param_1,iVar5,iVar3);
              iVar1 = iVar1 + *(int *)((int)this + 0x2c);
              iVar2 = iVar2 + *(int *)(iStack_4 + 0x2c);
              iVar3 = iVar4;
            } while (iVar4 < *(int *)((int)this + 0x18));
          }
          iVar1 = iVar1 + *(int *)((int)this + 0x34);
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + *(int *)(iStack_4 + 0x34);
        } while (iVar5 < *(int *)((int)this + 0x14));
      }
      (**(code **)(local_c + 8))();
      (**(code **)(*(int *)this + 8))();
    }
  }
  return;
}


