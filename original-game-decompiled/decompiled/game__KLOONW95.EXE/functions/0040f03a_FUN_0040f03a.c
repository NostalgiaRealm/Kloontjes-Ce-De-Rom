
/* ==== FUN_0040f03a @ 0040f03a ==== 
 * signature: bool __stdcall FUN_0040f03a(int * param_1)
 * body: 0040f03a-0040f06f
 */

bool FUN_0040f03a(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_4;
  
  bVar1 = FUN_0040f3a9(*(short *)(*param_1 + 0x3e),4,&local_4);
  return CONCAT31(extraout_var,bVar1) != 0 && local_4 == 0x20e;
}


