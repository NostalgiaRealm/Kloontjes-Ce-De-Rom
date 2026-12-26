
/* ==== FUN_100015be @ 100015be ==== 
 * signature: undefined4 __stdcall FUN_100015be(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015be-100015eb
 */

undefined4 FUN_100015be(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = param_3;
  }
  else {
    uVar1 = 0x80040051;
  }
  return uVar1;
}


