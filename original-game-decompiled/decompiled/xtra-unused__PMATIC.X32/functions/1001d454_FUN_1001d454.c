
/* ==== FUN_1001d454 @ 1001d454 ==== 
 * signature: undefined __thiscall FUN_1001d454(void * this, undefined4 param_1, int * param_2)
 * body: 1001d454-1001d4c9
 */

void __thiscall FUN_1001d454(void *this,undefined4 param_1,int *param_2)

{
  LPVOID pvVar1;
  HMENU pHVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  
  if (*param_2 == 1) {
    pvVar1 = FUN_1002885f();
    if (*(HWND *)((int)pvVar1 + 0x158) == *(HWND *)((int)this + 0x1c)) {
      pHVar2 = *(HMENU *)((int)pvVar1 + 0x15c);
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar3 = FUN_100201bc(pHVar2);
    piVar4 = (int *)FUN_1001d3f7(iVar3,param_2[2]);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(param_2);
    }
  }
  else {
    this_00 = (void *)FUN_1001e099(*(HWND *)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (void *)0x0) && (iVar3 = FUN_1001e44a(this_00,0), iVar3 != 0)) {
      return;
    }
  }
  FUN_1001ca28(this);
  return;
}


