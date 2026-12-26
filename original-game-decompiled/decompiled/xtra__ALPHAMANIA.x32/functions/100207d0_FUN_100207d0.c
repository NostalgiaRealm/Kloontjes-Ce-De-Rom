
/* ==== FUN_100207d0 @ 100207d0 ==== 
 * signature: int * __thiscall FUN_100207d0(void * this, undefined4 param_1)
 * body: 100207d0-10020866
 */

int * __thiscall FUN_100207d0(void *this,undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *unaff_ESI;
  int *piStack_1c;
  int local_4;
  
  local_4 = 0;
  piStack_1c = &local_4;
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0x48))
                            (*(int **)((int)this + 0x70),param_1);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0xffffffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    (**(code **)(**(int **)((int)this + 0x70) + 0x4c))(*(int **)((int)this + 0x70),param_1);
    iVar3 = FUN_1001fcf0(this,~uVar4,&piStack_1c);
    if (piStack_1c != (int *)0x0) {
      return piStack_1c;
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0x44))
                              (*(int **)((int)this + 0x70),param_1,iVar3,~uVar4 - 1);
    if (piVar2 == (int *)0x0) {
      *piStack_1c = iVar3;
    }
  }
  return piVar2;
}


