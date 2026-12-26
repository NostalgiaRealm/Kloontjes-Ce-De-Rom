
/* ==== FUN_1000df63 @ 1000df63 ==== 
 * signature: undefined4 __cdecl FUN_1000df63(byte * param_1, byte * param_2)
 * body: 1000df63-1000dfc8
 */

undefined4 __cdecl FUN_1000df63(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (DAT_1002aef4 != 0) {
    FUN_1000dd08(0x19);
    while ((param_1 <= param_2 && (*param_1 != 0))) {
      pbVar1 = param_1;
      if ((*(byte *)((int)&DAT_1002adf0 + *param_1 + 1) & 4) != 0) {
        pbVar1 = param_1 + 1;
        if (param_2 == param_1) {
          FUN_1000dd70(0x19);
          return 0xffffffff;
        }
        if (*pbVar1 == 0) break;
      }
      param_1 = pbVar1 + 1;
    }
    FUN_1000dd70(0x19);
  }
  return 0;
}


