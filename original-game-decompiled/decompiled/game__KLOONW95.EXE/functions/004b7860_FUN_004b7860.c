
/* ==== FUN_004b7860 @ 004b7860 ==== 
 * signature: undefined4 __stdcall FUN_004b7860(int * param_1)
 * body: 004b7860-004b7884
 */

undefined4 FUN_004b7860(int *param_1)

{
  if (param_1 != (int *)0x0) {
    DAT_0052cfc4 = *(undefined4 *)*param_1;
    DAT_0053736c = *(undefined4 *)(*param_1 + 4);
  }
  return 2;
}


