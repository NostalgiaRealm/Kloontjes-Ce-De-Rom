
/* ==== FUN_10018ff1 @ 10018ff1 ==== 
 * signature: undefined __fastcall FUN_10018ff1(int param_1)
 * body: 10018ff1-10019101
 */

void __fastcall FUN_10018ff1(int param_1)

{
  int c;
  HGDIOBJ h;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_194 [256];
  undefined1 local_94 [4];
  HDC local_90;
  HDC local_8c;
  tagRECT local_40 [2];
  tagSIZE local_20;
  HBRUSH local_18;
  CHAR local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019102;
  *unaff_FS_OFFSET = &local_10;
  c = GetWindowTextA(*(HWND *)(param_1 + 0x1c),local_194,0x100);
  GetClientRect(*(HWND *)(param_1 + 0x1c),local_40);
  h = (HGDIOBJ)0x0;
  FUN_10017974(local_94,param_1);
  local_8 = 0;
  if (DAT_10022f74 != (HGDIOBJ)0x0) {
    h = SelectObject(local_90,DAT_10022f74);
  }
  local_18 = CreateSolidBrush(0x80ffff);
  if (local_18 != (HBRUSH)0x0) {
    FillRect(local_90,local_40,local_18);
  }
  FUN_1001748a(local_94,1);
  local_11 = ' ';
  GetTextExtentPointA(local_8c,&local_11,1,&local_20);
  TextOutA(local_90,local_20.cx,1,local_194,c);
  if (h != (HGDIOBJ)0x0) {
    SelectObject(local_90,h);
  }
  FUN_100182fb(&local_18);
  local_8 = 0xffffffff;
  FUN_1001910c();
  *unaff_FS_OFFSET = local_10;
  return;
}


