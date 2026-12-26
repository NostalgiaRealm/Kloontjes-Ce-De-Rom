
/* ==== FUN_004c8da2 @ 004c8da2 ==== 
 * signature: undefined4 __stdcall FUN_004c8da2(char param_1)
 * body: 004c8da2-004c8e07
 */

undefined4 FUN_004c8da2(char param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if ((DAT_0052ad9c != 0) && (DAT_0052adc8 == 4)) {
    if (param_1 == '\0') {
      uVar1 = 1;
    }
    else {
      if (param_1 == '\x01') {
        piVar2 = (int *)(DAT_005365d0 + 0x3a);
      }
      else if (param_1 == '\x02') {
        piVar2 = (int *)(DAT_005365d0 + 0x20);
      }
      else {
        if (param_1 != '\x04') {
          return 0;
        }
        piVar2 = (int *)(DAT_005365d0 + 0x28);
      }
      if ((*piVar2 == 0) || (uVar1 = 1, *piVar2 == -1)) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


