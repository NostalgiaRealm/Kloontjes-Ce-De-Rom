
/* ==== FUN_10001e47 @ 10001e47 ==== 
 * signature: undefined __thiscall FUN_10001e47(void * this, int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10001e47-10001f60;10001f70-10002060
 */

void __thiscall
FUN_10001e47(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  WPARAM wParam;
  int iVar1;
  int local_1c4;
  CHAR local_1c0 [128];
  WPARAM local_140;
  HWND local_13c;
  undefined4 local_138 [14];
  CHAR local_100 [252];
  
  local_138[0] = 8;
  local_138[1] = 9;
  local_138[2] = 10;
  local_138[3] = 0xc;
  local_138[4] = 0xe;
  local_138[5] = 0x10;
  local_138[6] = 0x12;
  local_138[7] = 0x14;
  local_138[8] = 0x18;
  local_138[9] = 0x1a;
  local_138[10] = 0x1c;
  local_138[0xb] = 0x24;
  local_138[0xc] = 0x30;
  local_138[0xd] = 0x48;
  local_140 = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    iVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),*param_1);
    local_13c = FUN_1000214f(*(HWND *)((int)this + 0x3c),*param_1);
    if (iVar1 == 2) {
      for (local_1c4 = 0; local_1c4 < 0xe; local_1c4 = local_1c4 + 1) {
        wsprintfA(local_1c0,&DAT_1003e034,local_138[local_1c4]);
        SendMessageA(local_13c,0x143,0,(LPARAM)local_1c0);
        wParam = local_140;
        local_140 = local_140 + 1;
        SendMessageA(local_13c,0x151,wParam,local_1c4);
      }
      wsprintfA(local_100,&DAT_1003e038,*param_4);
      SendMessageA(local_13c,0x14d,0xffffffff,(LPARAM)local_100);
    }
  }
  return;
}


