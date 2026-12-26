
/* ==== FUN_1001407d @ 1001407d ==== 
 * signature: int __thiscall FUN_1001407d(void * this, undefined4 param_1, HINSTANCE param_2)
 * body: 1001407d-100141ca
 */

int __thiscall FUN_1001407d(void *this,undefined4 param_1,HINSTANCE param_2)

{
  ATOM AVar1;
  BOOL BVar2;
  int nHeight;
  int nWidth;
  HWND pHVar3;
  HMENU hMenu;
  LPVOID lpParam;
  tagWNDCLASSA local_30;
  int local_8;
  
  local_8 = 1;
  *(undefined4 *)this = param_1;
  BVar2 = GetClassInfoA(param_2,s_PopMenuClass_1004013c,&local_30);
  if (BVar2 == 0) {
    local_30.style = 0;
    local_30.lpfnWndProc = FUN_10014d62;
    local_30.cbClsExtra = 0;
    local_30.cbWndExtra = 4;
    local_30.hInstance = param_2;
    local_30.hIcon = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hbrBackground = (HBRUSH)0x6;
    local_30.lpszMenuName = (LPCSTR)0x0;
    local_30.lpszClassName = s_PopMenuClass_1004013c;
    AVar1 = RegisterClassA(&local_30);
    if (AVar1 == 0) {
      local_8 = 0;
    }
  }
  if (local_8 != 0) {
    BVar2 = IsWindow(*(HWND *)((int)this + 4));
    if (BVar2 == 0) {
      lpParam = (LPVOID)0x0;
      hMenu = (HMENU)0x0;
      pHVar3 = (HWND)0x0;
      nHeight = GetSystemMetrics(0x1d);
      nWidth = GetSystemMetrics(0x1c);
      pHVar3 = CreateWindowExA(0,s_PopMenuClass_1004013c,s_Hidden_Xtra_Window_1004014c,0xcf0000,0,0,
                               nWidth,nHeight,pHVar3,hMenu,param_2,lpParam);
      *(HWND *)((int)this + 4) = pHVar3;
      if (*(int *)((int)this + 4) == 0) {
        local_8 = 0;
      }
      ShowWindow(*(HWND *)((int)this + 4),0);
      SetWindowLongA(*(HWND *)((int)this + 4),-0x15,(LONG)this);
    }
  }
  return local_8;
}


