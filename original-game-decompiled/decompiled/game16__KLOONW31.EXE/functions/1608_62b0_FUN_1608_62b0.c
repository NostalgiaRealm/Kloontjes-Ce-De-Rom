
/* ==== FUN_1608_62b0 @ 1608:62b0 ==== 
 * signature: undefined __stdcall16far FUN_1608_62b0(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1608:62b0-1608:62f6;1608:62f8-1608:6304;1608:6306-1608:6312;1608:6314-1608:6325
 */

void __stdcall16far FUN_1608_62b0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_4 + 0x18);
  if (((int)((ulong)puVar1 >> 0x10) != 0 || (undefined4 *)puVar1 != (undefined4 *)0x0) &&
     (param_3 == 0)) {
    if (param_2 == 0) {
      *(undefined4 *)*puVar1 = param_1;
    }
    else if (param_2 == 1) {
      *(undefined4 *)((int)*puVar1 + 0xc) = param_1;
    }
    else if (param_2 == 2) {
      *(undefined4 *)((int)*puVar1 + 0x10) = param_1;
    }
    else if (param_2 == 3) {
      *(undefined4 *)((int)*puVar1 + 0x14) = param_1;
    }
    else if (param_2 == 4) {
      *(undefined4 *)((int)*puVar1 + 0x18) = param_1;
    }
  }
  return;
}


