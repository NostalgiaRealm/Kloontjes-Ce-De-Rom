
/* ==== FUN_1050_028e @ 1050:028e ==== 
 * signature: int __stdcall16far FUN_1050_028e(uint param_1, int param_2)
 * body: 1050:028e-1050:02ae;1050:02b0-1050:02d0;1050:02d2-1050:02d8;1050:02da-1050:02f2
 */

int __stdcall16far FUN_1050_028e(uint param_1,int param_2)

{
  byte bVar1;
  
  if (param_1 == 0x20) {
    param_2 = param_2 << 2;
  }
  else if (param_1 < 0x21) {
    bVar1 = (byte)param_1;
    if (bVar1 == 4) {
      param_2 = param_2 >> 1;
    }
    else if (bVar1 < 5) {
      if (bVar1 == 1) {
        param_2 = param_2 >> 3;
      }
      else if (bVar1 == 2) {
        param_2 = param_2 >> 2;
      }
    }
    else if (bVar1 == 0x10) {
      param_2 = param_2 * 2;
    }
    else if (bVar1 == 0x18) {
      param_2 = param_2 * 3;
    }
  }
  return param_2;
}


