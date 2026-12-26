
/* ==== FUN_00503944 @ 00503944 ==== 
 * signature: undefined4 __stdcall FUN_00503944(HGLOBAL param_1, uint param_2)
 * body: 00503944-00503989
 */

undefined4 FUN_00503944(HGLOBAL param_1,uint param_2)

{
  SIZE_T SVar1;
  LPVOID pvVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != (HGLOBAL)0x0) {
    SVar1 = GlobalSize(param_1);
    pvVar2 = GlobalLock(param_1);
    FUN_00502fdb(pvVar2,&local_8,SVar1,param_2);
    GlobalUnlock(param_1);
  }
  return local_8;
}


