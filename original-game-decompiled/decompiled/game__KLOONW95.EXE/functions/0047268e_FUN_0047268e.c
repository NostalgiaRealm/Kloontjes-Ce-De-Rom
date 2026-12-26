
/* ==== FUN_0047268e @ 0047268e ==== 
 * signature: short __stdcall FUN_0047268e(int * param_1, undefined4 * param_2)
 * body: 0047268e-004726d2
 */

short FUN_0047268e(int *param_1,undefined4 *param_2)

{
  short sVar1;
  int local_8;
  
  sVar1 = FUN_0047255f(param_1,&local_8);
  if (sVar1 == 0) {
    if ((local_8 < 0) || (*(int *)(*(int *)param_1[2] + 8) <= local_8)) {
      sVar1 = -1;
    }
    else {
      *param_2 = *(undefined4 *)(*(int *)param_1[2] + 0x14 + local_8 * 4);
    }
  }
  return sVar1;
}


