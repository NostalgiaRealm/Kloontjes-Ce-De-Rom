
/* ==== MstrmndFrom16_TestCancelPressed @ 100012c0 ==== 
 * signature: uint __stdcall MstrmndFrom16_TestCancelPressed(int * param_1)
 * body: 100012c0-100012d3
 */

uint MstrmndFrom16_TestCancelPressed(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
                    /* 0x12c0  5  MstrmndFrom16_TestCancelPressed */
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1);
  }
  return uVar1;
}


