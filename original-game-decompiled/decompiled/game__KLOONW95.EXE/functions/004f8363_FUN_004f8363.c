
/* ==== FUN_004f8363 @ 004f8363 ==== 
 * signature: undefined __stdcall FUN_004f8363(undefined4 param_1, undefined4 param_2)
 * body: 004f8363-004f839e
 */

void FUN_004f8363(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int local_24 [9];
  
  uVar1 = *(undefined1 *)(DAT_0052d490 + 0x7ee);
  *(undefined1 *)(DAT_0052d490 + 0x7ee) = 1;
  FUN_00431b24((short)param_2,0x2a,0,param_1,local_24);
  *(undefined1 *)(DAT_0052d490 + 0x7ee) = uVar1;
  return;
}


