
/* ==== FUN_004971f7 @ 004971f7 ==== 
 * signature: undefined __stdcall FUN_004971f7(short param_1, short param_2, char param_3, uint * param_4)
 * body: 004971f7-0049722a
 */

void FUN_004971f7(short param_1,short param_2,char param_3,uint *param_4)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = FUN_00401f60(param_1,(int)param_2);
    *param_4 = uVar1;
  }
  else {
    FUN_00401fb1(param_1,(int)param_2,*param_4);
  }
  return;
}


