
/* ==== FUN_00407a49 @ 00407a49 ==== 
 * signature: undefined4 __stdcall FUN_00407a49(int param_1)
 * body: 00407a49-00407a65
 */

undefined4 FUN_00407a49(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_00529a00 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = CONCAT31((int3)((uint)DAT_00529a00 >> 8),param_1 == DAT_00529a00);
  }
  return uVar1;
}


