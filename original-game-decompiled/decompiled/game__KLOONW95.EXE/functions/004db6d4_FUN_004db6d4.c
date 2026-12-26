
/* ==== FUN_004db6d4 @ 004db6d4 ==== 
 * signature: uint __stdcall FUN_004db6d4(undefined4 * param_1)
 * body: 004db6d4-004db72d
 */

uint FUN_004db6d4(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *in_stack_00000018;
  
  if (DAT_0052ad70 < 0x18) {
    iVar2 = FUN_0050426c();
    if (in_stack_00000018 != (undefined1 *)0x0) {
      *in_stack_00000018 = 0;
    }
    if (iVar2 == 0) {
      DAT_0052ad70 = DAT_0052ad70 + 1;
      in_stack_00000018 = (undefined1 *)FUN_00466e9e(2);
    }
    uVar1 = CONCAT22((short)((uint)in_stack_00000018 >> 0x10),(short)iVar2);
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
    uVar1 = 0xffff;
  }
  return uVar1;
}


