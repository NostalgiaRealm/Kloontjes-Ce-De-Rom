
/* ==== FUN_1000e91d @ 1000e91d ==== 
 * signature: undefined4 __cdecl FUN_1000e91d(int * param_1, short * param_2)
 * body: 1000e91d-1000e99d
 */

undefined4 __cdecl FUN_1000e91d(int *param_1,short *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (((param_1 != (int *)0x0) && (*param_2 < param_2[2])) && (param_2[1] < param_2[3])) {
    (**(code **)(*param_1 + 0xc))
              (param_1,(int)param_2[1],(int)*param_2,(int)param_2[3],(int)param_2[2],&local_8);
  }
  return local_8;
}


