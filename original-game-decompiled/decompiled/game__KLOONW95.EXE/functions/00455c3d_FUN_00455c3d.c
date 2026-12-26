
/* ==== FUN_00455c3d @ 00455c3d ==== 
 * signature: undefined4 __stdcall FUN_00455c3d(int param_1, undefined4 * param_2)
 * body: 00455c3d-00455c59
 */

undefined4 FUN_00455c3d(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = 8;
    param_2[1] = (int)(short)param_1;
  }
  return 0;
}


