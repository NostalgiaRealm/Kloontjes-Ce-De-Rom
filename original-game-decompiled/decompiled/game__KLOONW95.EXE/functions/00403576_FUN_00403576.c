
/* ==== FUN_00403576 @ 00403576 ==== 
 * signature: undefined __stdcall FUN_00403576(int * param_1, byte param_2)
 * body: 00403576-004035ae
 */

void FUN_00403576(int *param_1,byte param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004035af(param_1);
    bVar2 = param_2 & (byte)uVar1;
    if (*(short *)*param_1 == 0) {
      FUN_00444a75(param_1,bVar2);
    }
    else if (*(short *)*param_1 == 1) {
      FUN_0040edb0(param_1,bVar2);
    }
  }
  return;
}


