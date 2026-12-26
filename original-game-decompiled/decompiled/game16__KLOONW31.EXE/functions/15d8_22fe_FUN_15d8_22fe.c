
/* ==== FUN_15d8_22fe @ 15d8:22fe ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_22fe(uint param_1)
 * body: 15d8:22fe-15d8:232a;15d8:232c-15d8:2336
 */

undefined2 __stdcall16far FUN_15d8_22fe(uint param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = 0;
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    if (*(long *)(param_1 * 0x114 + (int)DAT_1628_25c2 + 0xc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


