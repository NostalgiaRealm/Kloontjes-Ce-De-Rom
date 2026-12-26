
/* ==== FUN_10019ba8 @ 10019ba8 ==== 
 * signature: HANDLE __thiscall FUN_10019ba8(void * this, int param_1, void * param_2, int param_3)
 * body: 10019ba8-10019c0b
 */

HANDLE __thiscall FUN_10019ba8(void *this,int param_1,void *param_2,int param_3)

{
  int iVar1;
  HWND pHVar2;
  HANDLE local_4;
  
  iVar1 = FUN_1001547a(param_2,&local_4);
  if (iVar1 == 0) {
    pHVar2 = (HWND)0x0;
    if (param_2 != (void *)0x0) {
      pHVar2 = *(HWND *)((int)param_2 + 0x1c);
    }
    iVar1 = FUN_100155fd(*(HDC *)(param_1 + 4),pHVar2,param_3,DAT_10022f38,DAT_10022f5c);
    local_4 = DAT_10022f38;
    if (iVar1 == 0) {
      local_4 = (HANDLE)FUN_10013a58(this);
    }
  }
  return local_4;
}


