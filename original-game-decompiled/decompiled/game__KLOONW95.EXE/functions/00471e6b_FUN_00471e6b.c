
/* ==== FUN_00471e6b @ 00471e6b ==== 
 * signature: undefined __stdcall FUN_00471e6b(int param_1)
 * body: 00471e6b-00471e8b
 */

void FUN_00471e6b(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00502f4f(param_1 + 0xd,3);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    puVar1[1] = param_1;
  }
  return;
}


