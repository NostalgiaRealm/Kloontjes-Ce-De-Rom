
/* ==== FUN_10005340 @ 10005340 ==== 
 * signature: undefined __cdecl FUN_10005340(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10005340-1000538e
 */

void __cdecl FUN_10005340(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + (uint)*param_2 * 8) >> 8);
    param_1[1] = (char)((ushort)*(undefined2 *)(param_4 + 0x18 + (uint)*param_2 * 8) >> 8);
    param_1[2] = (char)((ushort)*(undefined2 *)(param_4 + 0x1a + (uint)*param_2 * 8) >> 8);
    param_1 = param_1 + 3;
    param_2 = param_2 + 1;
  }
  return;
}


