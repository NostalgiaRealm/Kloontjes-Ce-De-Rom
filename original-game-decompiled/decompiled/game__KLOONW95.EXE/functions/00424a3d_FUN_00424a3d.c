
/* ==== FUN_00424a3d @ 00424a3d ==== 
 * signature: short __stdcall FUN_00424a3d(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00424a3d-00424a7c
 */

short FUN_00424a3d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004249ee(param_1);
  if (*(short *)(param_1 + 0x80) == 0) {
    iVar2 = FUN_004259cb(param_1,iVar1);
    *(undefined4 *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 4) = param_3;
    FUN_004249b7(param_1,iVar1);
  }
  return *(short *)(param_1 + 0x80);
}


