
/* ==== FUN_10014efc @ 10014efc ==== 
 * signature: undefined4 __thiscall FUN_10014efc(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 10014efc-10014f7f
 */

undefined4 __thiscall
FUN_10014efc(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  HWND hWnd;
  uint uVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  void *this_00;
  int iVar5;
  undefined4 local_8;
  undefined4 *local_4;
  
  hWnd = (HWND)*param_2;
  uVar2 = GetDlgCtrlID(hWnd);
  uVar1 = param_2[2];
  pvVar3 = FUN_1001ead4();
  if (*(int *)((int)pvVar3 + 0x1a0) == *(int *)((int)this + 0x1c)) {
    uVar4 = 1;
  }
  else {
    this_00 = (void *)FUN_10013a9c(hWnd);
    if ((this_00 != (void *)0x0) && (iVar5 = FUN_1001547a(this_00,param_3), iVar5 != 0)) {
      return 1;
    }
    local_8 = param_3;
    local_4 = param_2;
    uVar4 = (**(code **)(*(int *)this + 0x14))(uVar2 & 0xffff,uVar1 & 0xffff | 0x4e0000,&local_8,0);
  }
  return uVar4;
}


