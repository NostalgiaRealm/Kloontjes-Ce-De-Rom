
/* ==== FUN_004e6c2a @ 004e6c2a ==== 
 * signature: short __stdcall FUN_004e6c2a(uint * param_1, uint param_2)
 * body: 004e6c2a-004e6c64
 */

short FUN_004e6c2a(uint *param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_004e6c10((int *)param_1);
  if (param_2 == uVar2) {
    sVar1 = 0;
  }
  else if ((int)param_2 < 1) {
    sVar1 = -0x32;
  }
  else {
    sVar1 = -0x32;
    if (param_1 != (uint *)0x0) {
      sVar1 = FUN_00458f32(param_1,1,param_2 << 2);
    }
  }
  return sVar1;
}


