
/* ==== FUN_10007060 @ 10007060 ==== 
 * signature: undefined4 __cdecl FUN_10007060(undefined4 param_1)
 * body: 10007060-10007092
 */

undefined4 __cdecl FUN_10007060(undefined4 param_1)

{
  switch(param_1) {
  case 2:
  case 3:
    return 0x80040006;
  case 4:
    return 0x80040053;
  case 5:
  case 0xc:
    return 0x80040055;
  case 8:
    param_1 = 0x80040002;
  }
  return param_1;
}


