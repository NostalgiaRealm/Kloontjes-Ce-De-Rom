
/* ==== FUN_004bd470 @ 004bd470 ==== 
 * signature: undefined4 __stdcall FUN_004bd470(int param_1)
 * body: 004bd470-004bd4a0
 */

undefined4 FUN_004bd470(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *(short *)(param_1 + 0x34);
  if (sVar1 == 1) {
    uVar2 = 8;
  }
  else if (sVar1 == 2) {
    uVar2 = 9;
  }
  else if (sVar1 == 3) {
    uVar2 = 10;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


