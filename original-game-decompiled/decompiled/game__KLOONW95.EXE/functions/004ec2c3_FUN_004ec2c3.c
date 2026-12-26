
/* ==== FUN_004ec2c3 @ 004ec2c3 ==== 
 * signature: undefined __stdcall FUN_004ec2c3(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ec2c3-004ec2db
 */

void FUN_004ec2c3(int *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(*param_1 + 0xc) = param_2;
  *(undefined4 *)(*param_1 + 0x10) = param_3;
  return;
}


