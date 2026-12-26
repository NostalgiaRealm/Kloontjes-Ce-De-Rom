
/* ==== FUN_0048dd78 @ 0048dd78 ==== 
 * signature: undefined __stdcall FUN_0048dd78(uint * param_1, char param_2, int * param_3)
 * body: 0048dd78-0048ddca
 */

void FUN_0048dd78(uint *param_1,char param_2,int *param_3)

{
  int local_8;
  
  if (param_2 == '\0') {
    FUN_00492a1d(param_1,&local_8);
    if (local_8 != 0) {
      *param_3 = 5;
      param_3[1] = local_8;
    }
  }
  else if (*param_3 == 5) {
    FUN_00492acb(param_1,(uint *)param_3[1]);
  }
  else {
    FUN_004816b1(0x12);
  }
  return;
}


