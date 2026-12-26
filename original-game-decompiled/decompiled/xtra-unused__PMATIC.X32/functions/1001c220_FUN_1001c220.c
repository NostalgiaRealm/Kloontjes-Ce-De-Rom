
/* ==== FUN_1001c220 @ 1001c220 ==== 
 * signature: bool __thiscall FUN_1001c220(void * this, LPCSTR param_1, int param_2)
 * body: 1001c220-1001c2ad
 */

bool __thiscall FUN_1001c220(void *this,LPCSTR param_1,int param_2)

{
  HINSTANCE hInstance;
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  undefined3 extraout_var;
  
  if (param_2 == 0) {
    param_2 = 0;
    iVar2 = FUN_1001fbb2();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_1001fbb2();
      param_2 = (**(code **)(*piVar3 + 0x4c))();
    }
  }
  *(LPCSTR *)((int)this + 0x34) = param_1;
  if (((short)((uint)param_1 >> 0x10) == 0) && (*(int *)((int)this + 0x30) == 0)) {
    *(uint *)((int)this + 0x30) = (uint)param_1 & 0xffff;
  }
  hInstance = DAT_1002ae48;
  FUN_1001cfb6(this);
  pHVar4 = (HWND)0x0;
  if (param_2 != 0) {
    pHVar4 = *(HWND *)(param_2 + 0x1c);
  }
  pHVar4 = CreateDialogParamA(hInstance,param_1,pHVar4,FUN_1001bf0e,0);
  bVar1 = FUN_1001cfff();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    (**(code **)(*(int *)this + 100))();
  }
  return (bool)('\x01' - (pHVar4 == (HWND)0x0));
}


