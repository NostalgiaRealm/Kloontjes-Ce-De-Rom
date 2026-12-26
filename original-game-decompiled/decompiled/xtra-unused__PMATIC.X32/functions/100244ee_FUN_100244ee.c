
/* ==== FUN_100244ee @ 100244ee ==== 
 * signature: undefined4 __thiscall FUN_100244ee(void * this, LPCSTR param_1, uint * param_2, DWORD param_3, int * param_4, int param_5, LPCSTR param_6, DWORD param_7, LPVOID param_8)
 * body: 100244ee-10024591
 */

undefined4 __thiscall
FUN_100244ee(void *this,LPCSTR param_1,uint *param_2,DWORD param_3,int *param_4,int param_5,
            LPCSTR param_6,DWORD param_7,LPVOID param_8)

{
  bool bVar1;
  HWND pHVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  HMENU hMenu;
  
  hMenu = (HMENU)0x0;
  if ((param_6 != (LPCSTR)0x0) && (hMenu = LoadMenuA(DAT_1002ae48,param_6), hMenu == (HMENU)0x0)) {
    (**(code **)(*(int *)this + 100))();
    return 0;
  }
  FUN_1001bc00((void *)((int)this + 0xa8),param_2);
  if (param_5 == 0) {
    pHVar2 = (HWND)0x0;
  }
  else {
    pHVar2 = *(HWND *)(param_5 + 0x1c);
  }
  bVar1 = FUN_1001d061(this,param_7,param_1,(LPCSTR)param_2,param_3,*param_4,param_4[1],
                       param_4[2] - *param_4,param_4[3] - param_4[1],pHVar2,hMenu,param_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


