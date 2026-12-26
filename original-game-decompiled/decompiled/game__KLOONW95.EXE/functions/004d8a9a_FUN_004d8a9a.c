
/* ==== FUN_004d8a9a @ 004d8a9a ==== 
 * signature: undefined __stdcall FUN_004d8a9a(short param_1)
 * body: 004d8a9a-004d8b69
 */

void FUN_004d8a9a(short param_1)

{
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  local_a = *(short *)(DAT_005365d0 + 0x32) + -1;
  local_6 = *(short *)(DAT_005365d0 + 0x32) + param_1 + 1;
  local_c = *(short *)(DAT_005365d0 + 0x30) - *(short *)(DAT_0052adb4 + 0x13c);
  local_8 = (short)*(undefined4 *)(DAT_0052adb4 + 0x140) + *(short *)(DAT_005365d0 + 0x30);
  FUN_004de7d0((short *)(DAT_005365d0 + 0x10),&local_c,&local_c);
  FUN_004de7d0((short *)(**(int **)(DAT_005365d0 + 0x1c) + 2),&local_c,&local_c);
  FUN_004de7d0((short *)(**(int **)(DAT_005365d0 + 0x18) + 2),&local_c,&local_c);
  if ((*(short *)(DAT_005365d0 + 0x48) == 0) || (*(short *)(DAT_005365d0 + 0x48) == 8)) {
    FUN_004d6da7(&local_c);
  }
  else {
    FUN_004b6603(1,(undefined4 *)&local_c);
    SetTextAlign(DAT_0052adb8,0x18);
  }
  return;
}


