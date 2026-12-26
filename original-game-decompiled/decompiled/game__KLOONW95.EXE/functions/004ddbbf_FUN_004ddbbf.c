
/* ==== FUN_004ddbbf @ 004ddbbf ==== 
 * signature: undefined __stdcall FUN_004ddbbf(void)
 * body: 004ddbbf-004ddcae
 */

void FUN_004ddbbf(void)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (DAT_0052adc0 == 0) {
    if (DAT_0052adc4 == 0) {
      puVar2 = (undefined4 *)FUN_00429985();
      if (*(short *)*puVar2 == 0) {
        if (DAT_0052a358 == DAT_0052adb8) {
          *(int *)(DAT_0052adb4 + 10) = DAT_0052a35c;
        }
        else {
          *(int *)(DAT_0052adb4 + 10) = DAT_0052a3e0;
        }
        *DAT_0052adb4 = *DAT_0052adb4 | 4;
      }
      else {
        *(undefined4 *)(DAT_0052adb4 + 10) = *(undefined4 *)((short *)*puVar2 + 0x1d);
        *DAT_0052adb4 = *DAT_0052adb4 | 4;
      }
    }
    else {
      *(int *)(DAT_0052adb4 + 10) = DAT_0052adc4;
      if (((DAT_0052adf0 == 0) && (DAT_0052a35c != DAT_0052adc4)) && (DAT_0052a3e0 != DAT_0052adc4))
      {
        *DAT_0052adb4 = *DAT_0052adb4 | 4;
      }
      DAT_0052adc4 = 0;
    }
  }
  else {
    *(int *)(DAT_0052adb4 + 10) = DAT_0052adc0;
    DAT_0052adc0 = 0;
  }
  SetTextAlign(*(HDC *)(DAT_0052adb4 + 10),0x18);
  bVar1 = FUN_004ddb04(*(HDC *)(DAT_0052adb4 + 10),(undefined2 *)0x0);
  DAT_0052adb4[0x12e] = bVar1;
  return;
}


