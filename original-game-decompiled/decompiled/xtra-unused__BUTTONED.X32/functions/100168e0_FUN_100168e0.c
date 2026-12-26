
/* ==== FUN_100168e0 @ 100168e0 ==== 
 * signature: undefined __thiscall FUN_100168e0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 100168e0-10016928
 */

void __thiscall FUN_100168e0(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_10017235();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_10017235();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  }
  *(undefined4 *)((int)this + 0x7c) = 0;
  PostMessageA((HWND)piVar2[7],0x36a,0,0);
  (**(code **)(*piVar2 + 0x70))(param_1,param_2);
  return;
}


