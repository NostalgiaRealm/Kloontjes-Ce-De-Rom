
/* ==== FUN_100063f0 @ 100063f0 ==== 
 * signature: undefined4 __cdecl FUN_100063f0(char * param_1, undefined4 param_2)
 * body: 100063f0-10006448
 */

undefined4 __cdecl FUN_100063f0(char *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 != 'a') {
    if (cVar1 == 'r') {
      if (param_1[1] != '+') {
        return 0;
      }
      return 2;
    }
    if (cVar1 != 'w') {
      FUN_100062b0(param_2,s___s___Bad_mode_1002f19c);
      return 0xffffffff;
    }
  }
  if (cVar1 != 'w') {
    return 0x102;
  }
  return 0x302;
}


