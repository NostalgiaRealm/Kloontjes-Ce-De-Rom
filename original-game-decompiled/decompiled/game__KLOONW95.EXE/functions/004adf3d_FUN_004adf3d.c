
/* ==== FUN_004adf3d @ 004adf3d ==== 
 * signature: undefined4 __stdcall FUN_004adf3d(int param_1, undefined4 param_2)
 * body: 004adf3d-004adf4c
 */

undefined4 FUN_004adf3d(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


