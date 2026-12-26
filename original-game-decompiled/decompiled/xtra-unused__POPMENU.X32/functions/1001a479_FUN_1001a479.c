
/* ==== FUN_1001a479 @ 1001a479 ==== 
 * signature: int __cdecl FUN_1001a479(undefined4 * param_1, undefined4 param_2)
 * body: 1001a479-1001a4c3;1001a4c9-1001a4ee;1001a4f4-1001a51a;1001a520-1001a545;1001a54b-1001a57b;1001a581-1001a5ec
 */

int __cdecl FUN_1001a479(undefined4 *param_1,undefined4 param_2)

{
  int local_20;
  int *local_1c;
  int local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_20 = (**(code **)*param_1)(param_1,&DAT_100398d0,&local_1c);
  if ((((local_20 == 0) &&
       (local_20 = (**(code **)*param_1)(param_1,&DAT_100399e0,&local_8), local_20 == 0)) &&
      (local_20 = (**(code **)(*local_1c + 0x20))(local_1c,s_alert_100405a8,&local_c), local_20 == 0
      )) && (local_20 = (**(code **)(*local_1c + 100))(local_1c,param_2,local_14), local_20 == 0)) {
    local_18 = 1;
    local_20 = (**(code **)(*local_8 + 0x14))(local_8,local_c,1,local_14,0);
  }
  if (local_18 != 0) {
    (**(code **)(*local_1c + 0x30))(local_1c,local_14);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_20;
}


