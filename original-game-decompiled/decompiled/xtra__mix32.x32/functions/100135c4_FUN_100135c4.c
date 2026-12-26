
/* ==== FUN_100135c4 @ 100135c4 ==== 
 * signature: undefined4 __cdecl FUN_100135c4(byte * param_1, byte * param_2)
 * body: 100135c4-10013627
 */

undefined4 __cdecl FUN_100135c4(byte *param_1,byte *param_2)

{
  if (DAT_1001ce24 != 0) {
    FUN_10012d81(0x19);
    for (; (param_1 <= param_2 && (*param_1 != 0)); param_1 = param_1 + 1) {
      if ((*(byte *)((int)&DAT_1001cd20 + *param_1 + 1) & 4) != 0) {
        param_1 = param_1 + 1;
        if (param_2 == param_1) {
          FUN_10012de9(0x19);
          return 0xffffffff;
        }
        if (*param_1 == 0) break;
      }
    }
    FUN_10012de9(0x19);
  }
  return 0;
}


