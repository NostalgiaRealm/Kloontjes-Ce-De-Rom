
/* ==== FUN_1000bde3 @ 1000bde3 ==== 
 * signature: undefined4 __thiscall FUN_1000bde3(void * this, undefined2 * param_1)
 * body: 1000bde3-1000be4d;1000be53-1000be68;1000be6e-1000bebf
 */

undefined4 __thiscall FUN_1000bde3(void *this,undefined2 *param_1)

{
  bool bVar1;
  HWND hWnd;
  HDC local_c;
  undefined4 local_8;
  
  local_8 = 1;
  bVar1 = false;
  local_c = (HDC)(**(code **)(*(int *)this + 0xc))();
  hWnd = (HWND)(**(code **)(*(int *)this + 0x10))();
  if (*(int *)((int)this + 8) == 0) {
    if (hWnd == (HWND)0x0) {
      local_8 = 0;
      goto LAB_1000be85;
    }
    local_c = GetWindowDC(hWnd);
    if (local_c == (HDC)0x0) {
      local_8 = 0;
      goto LAB_1000be85;
    }
    bVar1 = true;
  }
  FUN_1000f7c3(&local_c,param_1);
LAB_1000be85:
  if ((bVar1) && (local_c != (HDC)0x0)) {
    ReleaseDC(hWnd,local_c);
  }
  return local_8;
}


