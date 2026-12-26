
/* ==== FUN_1001fa63 @ 1001fa63 ==== 
 * signature: undefined __thiscall FUN_1001fa63(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1001fa63-1001faaf
 */

void __thiscall FUN_1001fa63(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_1001fbb2();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1001fbb2();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))();
  }
  *(undefined4 *)((int)this + 0x78) = 0;
  PostMessageA((HWND)piVar2[7],0x36a,0,0);
  (**(code **)(*piVar2 + 0x44))(param_1,param_2);
  return;
}


