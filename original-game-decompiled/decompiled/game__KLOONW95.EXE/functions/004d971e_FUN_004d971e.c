
/* ==== FUN_004d971e @ 004d971e ==== 
 * signature: uint __stdcall FUN_004d971e(ushort param_1, byte * param_2)
 * body: 004d971e-004d9770
 */

uint FUN_004d971e(ushort param_1,byte *param_2)

{
  uint in_EAX;
  uint uVar1;
  undefined2 extraout_var;
  tagSIZE local_10;
  short local_6;
  undefined2 uVar2;
  
  if ((short)param_1 < 1) {
    uVar1 = in_EAX & 0xffff0000;
  }
  else {
    uVar1 = FUN_004d83d2(param_1,param_2,&local_10);
    uVar2 = (undefined2)(uVar1 >> 0x10);
    local_6 = (short)local_10.cx;
    if ((*(int *)(DAT_0052adb4 + 0x12) != 0) || (DAT_00527ec8 != 0)) {
      FUN_004daed3(&local_6,(short *)0x0);
      uVar2 = extraout_var;
    }
    uVar1 = CONCAT22(uVar2,local_6);
  }
  return uVar1;
}


