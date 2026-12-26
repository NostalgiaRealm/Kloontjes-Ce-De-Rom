
/* ==== FUN_100016de @ 100016de ==== 
 * signature: uint __stdcall FUN_100016de(undefined4 param_1, int * param_2)
 * body: 100016de-1000171b
 */

uint FUN_100016de(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined1 local_4 [4];
  
  uVar1 = (**(code **)(*param_2 + 0x14))(param_2,3,local_4,4,s_PixelFormat_FrameNumber_1000f030);
  if (uVar1 == 0) {
    uVar1 = (DAT_10010180 == param_2) - 1 & 0x80040001;
  }
  return uVar1;
}


