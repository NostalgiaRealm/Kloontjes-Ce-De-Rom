
/* ==== FUN_10016df4 @ 10016df4 ==== 
 * signature: undefined4 __cdecl FUN_10016df4(byte * param_1, byte * param_2)
 * body: 10016df4-10016e59
 */

undefined4 __cdecl FUN_10016df4(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (DAT_100352ac != 0) {
    FUN_10016167(0x19);
    while ((param_1 <= param_2 && (*param_1 != 0))) {
      pbVar1 = param_1;
      if ((*(byte *)((int)&DAT_100351a8 + *param_1 + 1) & 4) != 0) {
        pbVar1 = param_1 + 1;
        if (param_2 == param_1) {
          FUN_100161cf(0x19);
          return 0xffffffff;
        }
        if (*pbVar1 == 0) break;
      }
      param_1 = pbVar1 + 1;
    }
    FUN_100161cf(0x19);
  }
  return 0;
}


