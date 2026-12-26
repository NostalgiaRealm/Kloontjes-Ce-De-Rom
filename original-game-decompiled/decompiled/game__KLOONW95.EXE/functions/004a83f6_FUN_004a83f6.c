
/* ==== FUN_004a83f6 @ 004a83f6 ==== 
 * signature: undefined __stdcall FUN_004a83f6(char param_1, undefined4 param_2, undefined4 param_3, short param_4)
 * body: 004a83f6-004a8440
 */

void FUN_004a83f6(char param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  DAT_00529b18 = param_1;
  if (param_1 == '\0') {
    DAT_00529b00 = 0;
    DAT_00529afc = 0;
  }
  else {
    DAT_00529b00 = param_2;
    DAT_00529afc = param_3;
    if (param_4 != 0) {
      DAT_00529b04 = param_4;
      return;
    }
  }
  DAT_00529b04 = 0x7fff;
  return;
}


