
/* ==== FUN_10013250 @ 10013250 ==== 
 * signature: bool __thiscall FUN_10013250(void * this, LPCSTR param_1, int param_2)
 * body: 10013250-100132dd
 */

bool __thiscall FUN_10013250(void *this,LPCSTR param_1,int param_2)

{
  HINSTANCE hInstance;
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  undefined3 extraout_var;
  
  if (param_2 == 0) {
    param_2 = 0;
    iVar2 = FUN_1001648c();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_1001648c();
      param_2 = (**(code **)(*piVar3 + 0x4c))();
    }
  }
  *(LPCSTR *)((int)this + 0x34) = param_1;
  if (((short)((uint)param_1 >> 0x10) == 0) && (*(int *)((int)this + 0x30) == 0)) {
    *(uint *)((int)this + 0x30) = (uint)param_1 & 0xffff;
  }
  hInstance = DAT_10021e48;
  FUN_10013fe6(this);
  pHVar4 = (HWND)0x0;
  if (param_2 != 0) {
    pHVar4 = *(HWND *)(param_2 + 0x1c);
  }
  pHVar4 = CreateDialogParamA(hInstance,param_1,pHVar4,FUN_10012f3e,0);
  bVar1 = FUN_1001402f();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    (**(code **)(*(int *)this + 100))();
  }
  return (bool)('\x01' - (pHVar4 == (HWND)0x0));
}


