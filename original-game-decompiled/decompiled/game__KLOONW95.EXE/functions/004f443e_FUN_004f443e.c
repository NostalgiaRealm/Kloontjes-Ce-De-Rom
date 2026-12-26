
/* ==== FUN_004f443e @ 004f443e ==== 
 * signature: undefined __stdcall FUN_004f443e(undefined4 param_1, undefined2 param_2)
 * body: 004f443e-004f446f
 */

void FUN_004f443e(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(DAT_0052d490 + 0x7c8);
  *(undefined2 *)(DAT_0052d490 + 0x7c8) = param_2;
  FUN_00491045(param_1);
  *(undefined2 *)(DAT_0052d490 + 0x7c8) = uVar1;
  return;
}


