
/* ==== FUN_1400_06a4 @ 1400:06a4 ==== 
 * signature: char __stdcall16far FUN_1400_06a4(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1400:06a4-1400:06be;1400:06c0-1400:06e9
 */

char __stdcall16far FUN_1400_06a4(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_15c8_a05c(param_1,param_3,0);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_15c8_a05c(param_1,param_3,0xc);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_15c8_a05c(param_1,param_3,8);
      return '\x01' - ((char)uVar1 == '\0');
    }
  }
  return '\x01';
}


