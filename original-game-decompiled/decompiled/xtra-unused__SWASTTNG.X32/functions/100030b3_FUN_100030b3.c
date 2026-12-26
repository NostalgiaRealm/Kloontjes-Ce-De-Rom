
/* ==== FUN_100030b3 @ 100030b3 ==== 
 * signature: undefined4 __cdecl FUN_100030b3(int param_1)
 * body: 100030b3-100030f1
 */

undefined4 __cdecl FUN_100030b3(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x3a4) {
    uVar1 = 0x411;
  }
  else if (param_1 == 0x3a8) {
    uVar1 = 0x804;
  }
  else if (param_1 == 0x3b5) {
    uVar1 = 0x412;
  }
  else if (param_1 == 0x3b6) {
    uVar1 = 0x404;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


