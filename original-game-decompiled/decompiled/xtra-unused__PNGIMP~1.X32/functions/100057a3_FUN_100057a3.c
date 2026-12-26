
/* ==== FUN_100057a3 @ 100057a3 ==== 
 * signature: uint __cdecl FUN_100057a3(uint param_1, byte * param_2, int param_3)
 * body: 100057a3-10005816
 */

uint __cdecl FUN_100057a3(uint param_1,byte *param_2,int param_3)

{
  if (DAT_1002f2ec == 0) {
    FUN_10005718();
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = *(uint *)(&DAT_10033208 + ((*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}


