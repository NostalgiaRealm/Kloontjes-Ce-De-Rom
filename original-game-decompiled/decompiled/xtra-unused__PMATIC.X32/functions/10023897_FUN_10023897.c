
/* ==== FUN_10023897 @ 10023897 ==== 
 * signature: HANDLE __thiscall FUN_10023897(void * this, int param_1, void * param_2, int param_3)
 * body: 10023897-100238fa
 */

HANDLE __thiscall FUN_10023897(void *this,int param_1,void *param_2,int param_3)

{
  int iVar1;
  HWND pHVar2;
  HANDLE local_4;
  
  iVar1 = FUN_1001e44a(param_2,&local_4);
  if (iVar1 == 0) {
    pHVar2 = (HWND)0x0;
    if (param_2 != (void *)0x0) {
      pHVar2 = *(HWND *)((int)param_2 + 0x1c);
    }
    iVar1 = FUN_1001e5cd(*(HDC *)(param_1 + 4),pHVar2,param_3,DAT_1002bf38,DAT_1002bf5c);
    local_4 = DAT_1002bf38;
    if (iVar1 == 0) {
      local_4 = (HANDLE)FUN_1001ca28(this);
    }
  }
  return local_4;
}


