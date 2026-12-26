
/* ==== FUN_004418cc @ 004418cc ==== 
 * signature: bool __stdcall FUN_004418cc(int param_1)
 * body: 004418cc-004418ef
 */

bool FUN_004418cc(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x2a);
  if (sVar1 != 0) {
    FUN_0040e6ae(sVar1);
    *(undefined2 *)(param_1 + 0x2a) = 0;
  }
  return sVar1 != 0;
}


