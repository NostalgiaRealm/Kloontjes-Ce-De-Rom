
/* ==== FUN_10016b00 @ 10016b00 ==== 
 * signature: undefined4 __cdecl FUN_10016b00(byte * param_1, byte * param_2, int param_3)
 * body: 10016b00-10016b62
 */

undefined4 __cdecl FUN_10016b00(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  
  if (param_3 == 1) {
    local_8 = FUN_10016b63((int)param_1,(int)param_2);
  }
  else {
    iVar1 = FUN_1002f130(param_1,param_2);
    if (iVar1 == 0) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
  }
  return local_8;
}


