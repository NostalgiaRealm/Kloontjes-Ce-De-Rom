
/* ==== FUN_1080_0ca6 @ 1080:0ca6 ==== 
 * signature: undefined2 __stdcall16far FUN_1080_0ca6(uint * param_1, uint param_2, int param_3)
 * body: 1080:0ca6-1080:0cc2;1080:0cc4-1080:0cf0;1080:0cf2-1080:0d11
 */

undefined2 __stdcall16far FUN_1080_0ca6(uint *param_1,uint param_2,int param_3)

{
  if (param_3 != 8) {
    if (param_3 == 0x20) {
      param_2 = param_2 << 2;
    }
    else if (param_3 == 1) {
      param_2 = param_2 + 7 >> 3;
    }
    else if (param_3 == 2) {
      param_2 = param_2 + 3 >> 2;
    }
    else if (param_3 == 4) {
      param_2 = param_2 + 1 >> 1;
    }
    else {
      if (param_3 != 0x10) {
        return 0;
      }
      param_2 = param_2 * 2;
    }
  }
  *param_1 = param_2 + 1 & 0xfffe;
  return 1;
}


