
/* ==== FUN_10002bb2 @ 10002bb2 ==== 
 * signature: undefined4 __stdcall FUN_10002bb2(int * param_1, double * param_2)
 * body: 10002bb2-10002bf1
 */

undefined4 FUN_10002bb2(int *param_1,double *param_2)

{
  char cVar1;
  
  if (param_2 != (double *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0xfc))(param_1);
    if (cVar1 == '\0') {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
    }
    else {
      *param_2 = (double)param_1[0x43c] / (double)param_1[0x43d];
    }
  }
  return 0;
}


