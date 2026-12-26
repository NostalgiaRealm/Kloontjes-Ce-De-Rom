
/* ==== FUN_10005940 @ 10005940 ==== 
 * signature: undefined __cdecl FUN_10005940(ushort * param_1, byte * param_2, int param_3)
 * body: 10005940-10005998
 */

void __cdecl FUN_10005940(ushort *param_1,byte *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = ((*param_2 & 0xf8) << 5 | param_2[1] & 0xf8) << 2 | (ushort)(param_2[2] >> 3);
    param_1 = param_1 + 1;
    param_2 = param_2 + 3;
  }
  return;
}


