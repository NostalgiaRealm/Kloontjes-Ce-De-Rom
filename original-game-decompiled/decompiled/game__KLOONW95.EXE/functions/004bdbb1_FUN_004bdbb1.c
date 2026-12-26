
/* ==== FUN_004bdbb1 @ 004bdbb1 ==== 
 * signature: undefined __stdcall FUN_004bdbb1(int * param_1)
 * body: 004bdbb1-004bdbd1
 */

void FUN_004bdbb1(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    *(undefined4 *)(*(int *)*param_1 + 0x2a) = 0;
    FUN_0042a1da((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


