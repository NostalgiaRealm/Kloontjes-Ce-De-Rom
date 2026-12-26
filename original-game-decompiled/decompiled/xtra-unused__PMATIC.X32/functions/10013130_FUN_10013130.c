
/* ==== FUN_10013130 @ 10013130 ==== 
 * signature: undefined4 __thiscall FUN_10013130(void * this, LPCSTR param_1, uint param_2, RECT * param_3, int param_4, HMENU param_5)
 * body: 10013130-1001319e
 */

undefined4 __thiscall
FUN_10013130(void *this,LPCSTR param_1,uint param_2,RECT *param_3,int param_4,HMENU param_5)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  WPARAM wParam;
  tagRECT local_10;
  
  CopyRect(&local_10,param_3);
  uVar1 = FUN_10023c32(this,param_1,param_2,&param_3->left,param_4,param_5);
  pvVar2 = (void *)SendMessageA(*(HWND *)(param_4 + 0x1c),0x31,0,0);
  iVar3 = FUN_1002163b(pvVar2);
  if (iVar3 == 0) {
    wParam = 0;
  }
  else {
    wParam = *(WPARAM *)(iVar3 + 4);
  }
  SendMessageA(*(HWND *)((int)this + 0x1c),0x30,wParam,0);
  return uVar1;
}


