
/* ==== FUN_00464d64 @ 00464d64 ==== 
 * signature: short __stdcall FUN_00464d64(undefined4 * param_1, undefined4 param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00464d64-00464eb4
 */

short FUN_00464d64(undefined4 *param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  HDC hdc;
  HGDIOBJ pvVar3;
  undefined *local_18;
  HBITMAP local_14;
  HBITMAP local_10;
  HDC local_c;
  short local_6;
  
  local_6 = 0;
  FUN_004dc5bc(&local_18);
  puVar2 = FUN_004a7cfb(0x70);
  *(undefined4 *)(puVar2 + 0x36) = param_5;
  *param_1 = puVar2;
  if (puVar2 == (ushort *)0x0) {
    local_6 = -1;
  }
  else {
    local_c = GetDC(DAT_005371b4);
    hdc = CreateCompatibleDC(local_c);
    if ((hdc == (HDC)0x0) ||
       (local_10 = CreateCompatibleBitmap(local_c,0x20,0x20), local_10 == (HBITMAP)0x0)) {
      local_6 = -1;
    }
    else {
      pvVar3 = SelectObject(hdc,local_10);
      local_14 = CreateCompatibleBitmap
                           (hdc,(int)param_3[3] - (int)param_3[1],(int)param_3[2] - (int)*param_3);
      SelectObject(hdc,pvVar3);
      DeleteObject(local_10);
      if (local_14 == (HBITMAP)0x0) {
        local_6 = -1;
      }
    }
    ReleaseDC(DAT_005371b4,local_c);
    if (local_6 == 0) {
      DAT_0052adb8 = hdc;
      DAT_0052adc0 = hdc;
      FUN_004ddd7b(puVar2);
      *DAT_0052adb4 = *DAT_0052adb4 | 4;
      puVar2[3] = 0xe000;
      FUN_004de200(param_3[3] - param_3[1],param_3[2] - *param_3);
      FUN_004d9f3c(DAT_0052adb8);
      pbVar1 = DAT_0052adb4;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1[8] = 0;
      pbVar1[9] = 0;
      FUN_004d4b67();
      pvVar3 = FUN_004c54d1(hdc,local_14);
      *(HGDIOBJ *)(**(int **)(puVar2 + 1) + 0x40) = pvVar3;
      FUN_004debdf(local_18);
    }
  }
  return local_6;
}


