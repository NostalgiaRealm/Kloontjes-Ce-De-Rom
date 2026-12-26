
/* ==== FUN_1000a160 @ 1000a160 ==== 
 * signature: undefined4 __stdcall FUN_1000a160(int param_1)
 * body: 1000a160-1000a17b
 */

undefined4 FUN_1000a160(int param_1)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}


