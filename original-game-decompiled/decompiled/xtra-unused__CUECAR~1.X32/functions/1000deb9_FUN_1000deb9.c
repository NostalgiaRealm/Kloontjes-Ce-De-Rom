
/* ==== FUN_1000deb9 @ 1000deb9 ==== 
 * signature: undefined __thiscall FUN_1000deb9(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000deb9-1000df01
 */

void __thiscall FUN_1000deb9(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_1000f49d();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1000f49d();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  }
  *(undefined4 *)((int)this + 0x7c) = 0;
  PostMessageA((HWND)piVar2[7],0x36a,0,0);
  (**(code **)(*piVar2 + 0x70))(param_1,param_2);
  return;
}


