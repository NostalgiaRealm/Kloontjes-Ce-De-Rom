
/* ==== FUN_100139f3 @ 100139f3 ==== 
 * signature: undefined1 __cdecl FUN_100139f3(int param_1, byte param_2, byte param_3, byte param_4, byte param_5, byte param_6, byte param_7, char param_8)
 * body: 100139f3-10013ac6
 */

undefined1 __cdecl
FUN_100139f3(int param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,char param_8)

{
  char *pcVar1;
  byte local_18;
  undefined1 local_14;
  byte local_10;
  byte local_8;
  
  local_14 = 0;
  for (local_18 = param_2; local_18 <= param_3; local_18 = local_18 + 1) {
    for (local_8 = param_4; local_8 <= param_5; local_8 = local_8 + 1) {
      for (local_10 = param_6; local_10 <= param_7; local_10 = local_10 + 1) {
        pcVar1 = (char *)(((local_18 & 0x3f) << 10 | (uint)local_8 << 5 | (uint)local_10) * 2 +
                         param_1);
        if (*pcVar1 == '\0') {
          pcVar1[1] = param_8;
          *pcVar1 = -1;
          local_14 = 1;
        }
      }
    }
  }
  return local_14;
}


