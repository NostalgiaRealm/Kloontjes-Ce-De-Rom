
/* ==== FUN_10010cc0 @ 10010cc0 ==== 
 * signature: undefined __stdcall FUN_10010cc0(HWND param_1, int param_2, char param_3)
 * body: 10010cc0-10010e02
 */

void FUN_10010cc0(HWND param_1,int param_2,char param_3)

{
  WPARAM WVar1;
  int iVar2;
  WPARAM WVar3;
  int iVar4;
  WPARAM local_24;
  WPARAM local_20;
  int local_1c;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  local_1c = 0;
  local_20 = 0;
  local_14 = 0;
  local_18 = 0;
  FUN_10011b90(param_2 + 0x10,param_3,&local_18,&local_14,&local_20,&local_1c);
  if (local_1c != 0) {
    SendMessageA(param_1,0x417,0,local_1c);
  }
  if (local_20 == 0) {
    iVar4 = local_14 - local_18;
    WVar1 = iVar4 / 10;
    if (WVar1 == 0) {
      local_24 = 1;
    }
    else {
      GetClientRect(param_1,&local_10);
      local_24 = WVar1;
      if (1 < (int)WVar1) {
        iVar2 = WVar1 * (local_10.right - local_10.left);
        WVar3 = WVar1;
        do {
          local_24 = WVar3;
          if ((iVar2 / iVar4 < 6) || (iVar4 % (int)WVar3 == 0)) break;
          iVar2 = iVar2 - (local_10.right - local_10.left);
          WVar3 = WVar3 - 1;
          local_24 = WVar1;
        } while (1 < (int)WVar3);
      }
    }
    SendMessageA(param_1,0x415,0,local_24);
  }
  else {
    SendMessageA(param_1,0x415,0,local_20);
    local_24 = local_20;
  }
  SendMessageA(param_1,0x414,local_24,0);
  SendMessageA(param_1,0x407,1,local_18);
  SendMessageA(param_1,0x408,1,local_14);
  return;
}


