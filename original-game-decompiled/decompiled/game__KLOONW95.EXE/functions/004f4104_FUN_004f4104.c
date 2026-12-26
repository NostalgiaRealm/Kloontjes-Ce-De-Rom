
/* ==== FUN_004f4104 @ 004f4104 ==== 
 * signature: undefined __stdcall FUN_004f4104(byte * param_1)
 * body: 004f4104-004f412c
 */

void FUN_004f4104(byte *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)param_1;
  *param_1 = 0;
  param_1[1] = 0;
  if ((0 < sVar1) && (sVar1 < 0x68)) {
    FUN_00503ab3(param_1,0x103,sVar1);
  }
  return;
}


