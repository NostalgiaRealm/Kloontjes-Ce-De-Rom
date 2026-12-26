
/* ==== FUN_10005080 @ 10005080 ==== 
 * signature: undefined4 __cdecl FUN_10005080(undefined4 * param_1, SIZE_T param_2)
 * body: 10005080-100050c3
 */

undefined4 __cdecl FUN_10005080(undefined4 *param_1,SIZE_T param_2)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  undefined2 local_8;
  
  bVar1 = FUN_10005f51(param_1,param_2);
  sVar2 = (short)CONCAT31(extraout_var,bVar1);
  if (sVar2 == 1) {
    local_8 = 0;
  }
  else {
    local_8 = 0xff94;
  }
  return CONCAT22(sVar2 >> 0xf,local_8);
}


