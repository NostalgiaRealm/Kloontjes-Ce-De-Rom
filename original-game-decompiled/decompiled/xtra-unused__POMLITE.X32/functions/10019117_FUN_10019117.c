
/* ==== FUN_10019117 @ 10019117 ==== 
 * signature: undefined4 __thiscall FUN_10019117(void * this, undefined4 param_1, LPCSTR param_2)
 * body: 10019117-1001921c
 */

undefined4 __thiscall FUN_10019117(void *this,undefined4 param_1,LPCSTR param_2)

{
  int c;
  HGDIOBJ h;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_68 [4];
  HDC local_64;
  HDC local_60;
  tagRECT local_54 [3];
  tagSIZE local_24;
  tagSIZE local_1c;
  CHAR local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001921d;
  *unaff_FS_OFFSET = &local_10;
  h = (HGDIOBJ)0x0;
  FUN_10013a58(this);
  FUN_10017873(local_68,0);
  local_8 = 0;
  if (DAT_10022f74 != (HGDIOBJ)0x0) {
    h = SelectObject(local_64,DAT_10022f74);
  }
  c = lstrlenA(param_2);
  GetTextExtentPointA(local_60,param_2,c,&local_24);
  local_54[0].right = local_24.cx;
  local_54[0].bottom = local_24.cy;
  local_54[0].left = 0;
  local_54[0].top = 0;
  (**(code **)(*(int *)this + 0x3c))(local_54,0);
  local_11 = ' ';
  GetTextExtentPointA(local_60,&local_11,1,&local_1c);
  if (h != (HGDIOBJ)0x0) {
    SelectObject(local_64,h);
  }
  InflateRect(local_54,local_1c.cx,1);
  SetWindowPos(*(HWND *)((int)this + 0x1c),(HWND)0x0,0,0,local_54[0].right - local_54[0].left,
               local_54[0].bottom - local_54[0].top,0x16);
  local_8 = 0xffffffff;
  FUN_10019227();
  *unaff_FS_OFFSET = local_10;
  return 1;
}


