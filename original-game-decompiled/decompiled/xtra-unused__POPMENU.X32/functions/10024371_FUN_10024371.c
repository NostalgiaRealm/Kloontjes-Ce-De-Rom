
/* ==== FUN_10024371 @ 10024371 ==== 
 * signature: int __cdecl FUN_10024371(undefined4 * param_1, int param_2)
 * body: 10024371-100243ba;100243c0-100243f9;100243ff-10024435;1002443b-10024474;1002447a-100244b3;100244b9-100244de
 */

int __cdecl FUN_10024371(undefined4 *param_1,int param_2)

{
  int local_8;
  
  local_8 = (**(code **)*param_1)(param_1,&DAT_100399e0,param_2 + 0xc);
  if (local_8 == 0) {
    local_8 = (**(code **)*param_1)(param_1,&DAT_100399f0,param_2 + 0x10);
    if (local_8 == 0) {
      local_8 = (**(code **)*param_1)(param_1,&DAT_100398d0,param_2);
      if (local_8 == 0) {
        local_8 = (**(code **)*param_1)(param_1,&DAT_100397e0,param_2 + 4);
        if (local_8 == 0) {
          local_8 = (**(code **)*param_1)(param_1,&DAT_10039850,param_2 + 8);
          if (local_8 != 0) {
            FUN_10006d90();
          }
        }
        else {
          FUN_10006d90();
        }
      }
      else {
        FUN_10006d90();
      }
    }
    else {
      FUN_10006d90();
    }
  }
  else {
    FUN_10006d90();
  }
  return local_8;
}


