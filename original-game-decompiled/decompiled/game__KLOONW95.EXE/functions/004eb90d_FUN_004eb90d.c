
/* ==== FUN_004eb90d @ 004eb90d ==== 
 * signature: bool __stdcall FUN_004eb90d(uint * param_1)
 * body: 004eb90d-004eb94f
 */

bool FUN_004eb90d(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    *(undefined4 *)*param_1 = 0;
    *(undefined4 *)(*param_1 + 4) = 0;
    FUN_004ec2c3((int *)param_1,0xffffffff,0xffffffff);
    if (*(int *)(*param_1 + 0x14) != 0) {
      FUN_004ebbc5(param_1);
    }
  }
  return param_1 == (uint *)0x0;
}


