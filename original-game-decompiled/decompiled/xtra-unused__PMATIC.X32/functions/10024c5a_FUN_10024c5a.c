
/* ==== FUN_10024c5a @ 10024c5a ==== 
 * signature: undefined __thiscall FUN_10024c5a(void * this, HDROP param_1)
 * body: 10024c5a-10024ccf
 */

void __thiscall FUN_10024c5a(void *this,HDROP param_1)

{
  HWND pHVar1;
  UINT UVar2;
  UINT iFile;
  uint uVar3;
  CHAR local_110 [260];
  code *local_c;
  int *local_8;
  
  pHVar1 = SetActiveWindow(*(HWND *)((int)this + 0x1c));
  FUN_1001ca58(pHVar1);
  UVar2 = DragQueryFileA(param_1,0xffffffff,(LPSTR)0x0,0);
  local_8 = DAT_1002ae40;
  if (UVar2 != 0) {
    local_c = *(code **)(*DAT_1002ae40 + 0x5c);
    iFile = 0;
    do {
      uVar3 = iFile + 1;
      DragQueryFileA(param_1,iFile,local_110,0x104);
      (*local_c)(local_110);
      iFile = uVar3;
    } while (uVar3 < UVar2);
  }
  DragFinish(param_1);
  return;
}


