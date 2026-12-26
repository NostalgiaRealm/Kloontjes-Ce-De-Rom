
/* ==== FUN_10020680 @ 10020680 ==== 
 * signature: int __thiscall FUN_10020680(void * this, undefined4 param_1, int param_2)
 * body: 10020680-10020704
 */

int __thiscall FUN_10020680(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  int iStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined1 local_c [12];
  
  iVar2 = 0;
  if (param_2 == 0) {
    return 0;
  }
  piStack_24 = *(int **)((int)this + 0x70);
  if (piStack_24 != (int *)0x0) {
    puStack_1c = local_c;
    puStack_20 = &DAT_100356d0;
    puStack_28 = (undefined1 *)0x100206b4;
    iVar2 = (**(code **)(*piStack_24 + 0x20))();
    puStack_28 = &stack0xffffffec;
    iStack_2c = param_2;
    iVar1 = (**(code **)(**(int **)((int)this + 0x70) + 100))(*(int **)((int)this + 0x70));
    if (iVar2 + iVar1 != 0) {
      return iVar2 + iVar1;
    }
    iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,piStack_24,&puStack_20);
    iVar1 = (**(code **)(**(int **)((int)this + 0x70) + 0x30))
                      (*(int **)((int)this + 0x70),&iStack_2c);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}


