
/* ==== FUN_00491784 @ 00491784 ==== 
 * signature: short __stdcall FUN_00491784(short * param_1, uint * param_2)
 * body: 00491784-004917c4
 */

short FUN_00491784(short *param_1,uint *param_2)

{
  short sVar1;
  
  if (((short)*param_2 != *param_1) || (sVar1 = *(short *)((int)param_2 + 2), param_1[1] != sVar1))
  {
    sVar1 = FUN_00415cc3(*(undefined4 *)param_1,param_2);
    if (sVar1 == 0) {
      FUN_00491607(*param_2,4);
    }
    else {
      *(undefined2 *)((int)param_2 + 2) = 0;
    }
    sVar1 = *(short *)((int)param_2 + 2);
  }
  return sVar1;
}


