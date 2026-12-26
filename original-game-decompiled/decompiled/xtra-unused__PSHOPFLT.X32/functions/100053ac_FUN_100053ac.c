
/* ==== FUN_100053ac @ 100053ac ==== 
 * signature: undefined4 __cdecl FUN_100053ac(int param_1, int * param_2, int param_3, int param_4, HDC param_5)
 * body: 100053ac-10005586;1000558c-100055ad;100055c7-1000564f
 */

undefined4 __cdecl FUN_100053ac(int param_1,int *param_2,int param_3,int param_4,HDC param_5)

{
  undefined4 uVar1;
  DWORD h;
  DWORD w;
  LPVOID lpvBits;
  HGLOBAL pvVar2;
  undefined4 *unaff_FS_OFFSET;
  BITMAPINFO *local_3c;
  int local_34;
  BITMAPINFO *local_2c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d100;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_2c = (BITMAPINFO *)0x0;
  if (*(int *)(param_1 + 0x24) != 0) {
    local_8 = 0;
    h = param_2[2] - *param_2;
    w = param_2[3] - param_2[1];
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 1:
      pvVar2 = GlobalAlloc(0x40,0x428);
      local_3c = GlobalLock(pvVar2);
      if (local_3c == (BITMAPINFO *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      for (local_34 = 0; local_34 < 0x100; local_34 = local_34 + 1) {
        local_3c->bmiColors[local_34].rgbRed = (BYTE)local_34;
        local_3c->bmiColors[local_34].rgbGreen = (BYTE)local_34;
        local_3c->bmiColors[local_34].rgbBlue = (BYTE)local_34;
        local_3c->bmiColors[local_34].rgbReserved = '\0';
      }
      (local_3c->bmiHeader).biSize = 0x28;
      (local_3c->bmiHeader).biWidth = w;
      (local_3c->bmiHeader).biHeight = h;
      (local_3c->bmiHeader).biPlanes = 1;
      (local_3c->bmiHeader).biBitCount = 8;
      (local_3c->bmiHeader).biCompression = 0;
      local_2c = local_3c;
      break;
    default:
      FUN_10009fc0(0xffff8a6c,0);
      break;
    case 3:
    case 4:
    case 9:
      pvVar2 = GlobalAlloc(0x40,0x2c);
      local_3c = GlobalLock(pvVar2);
      if (local_3c == (BITMAPINFO *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      (local_3c->bmiHeader).biSize = 0x28;
      (local_3c->bmiHeader).biWidth = w;
      (local_3c->bmiHeader).biHeight = -h;
      (local_3c->bmiHeader).biPlanes = 1;
      (local_3c->bmiHeader).biBitCount = 0x18;
      (local_3c->bmiHeader).biCompression = 0;
      local_2c = local_3c;
    }
    lpvBits = FUN_100047a0(param_1,param_2);
    SetDIBitsToDevice(param_5,param_4,param_3,w,h,0,0,0,h,lpvBits,local_3c,0);
    FUN_10004e48(lpvBits);
    pvVar2 = GlobalHandle(local_2c);
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(local_2c);
    GlobalFree(pvVar2);
    local_8 = 0xffffffff;
    uVar1 = FUN_100056d8();
    return uVar1;
  }
  uVar1 = FUN_100056d8();
  return uVar1;
}


