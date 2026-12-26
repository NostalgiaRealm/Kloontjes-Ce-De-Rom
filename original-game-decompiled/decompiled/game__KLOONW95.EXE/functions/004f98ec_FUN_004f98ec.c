
/* ==== FUN_004f98ec @ 004f98ec ==== 
 * signature: short __stdcall FUN_004f98ec(uint * param_1)
 * body: 004f98ec-004f992c
 */

short FUN_004f98ec(uint *param_1)

{
  short sVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = FUN_004ef039((int)*(short *)(*param_1 + 0x5e),1,(int *)param_1);
    if ((sVar1 == 0) || (uVar2 = FUN_004f953a(param_1), (char)uVar2 == '\r')) {
      uVar2 = FUN_004f955c((int *)param_1);
      sVar1 = sVar1 + (short)uVar2;
    }
  }
  return sVar1;
}


