
/* ==== FUN_004f40b8 @ 004f40b8 ==== 
 * signature: short __stdcall FUN_004f40b8(uint * param_1)
 * body: 004f40b8-004f40fd
 */

short FUN_004f40b8(uint *param_1)

{
  short sVar1;
  
  FUN_00502f6f(&DAT_00535fec);
  FUN_00490d4b();
  FUN_004902d0(0);
  FUN_004f3eef(param_1,'\0',0xffffffff,0);
  sVar1 = FUN_004902de();
  if (sVar1 == 0) {
    DAT_00535fec = FUN_00490d67();
  }
  return sVar1;
}


