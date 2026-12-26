
/* ==== FUN_10019e40 @ 10019e40 ==== 
 * signature: int __cdecl FUN_10019e40(undefined4 * param_1, int param_2, byte param_3)
 * body: 10019e40-10019ea0;10019ea6-10019ef6;10019efc-10019f55;10019f5b-10019f76
 */

int __cdecl FUN_10019e40(undefined4 *param_1,int param_2,byte param_3)

{
  int local_8;
  
  local_8 = 0;
  if ((((param_3 & 1) != 0) && (*(int *)(param_2 + 0xc) == 0)) &&
     (local_8 = (**(code **)*param_1)(param_1,&DAT_100399e0,param_2 + 0xc), local_8 != 0)) {
    FUN_10006d90();
    return local_8;
  }
  if ((((param_3 & 2) != 0) && (*(int *)(param_2 + 0x10) == 0)) &&
     (local_8 = (**(code **)*param_1)(param_1,&DAT_100399f0,param_2 + 0x10), local_8 != 0)) {
    FUN_10006d90();
    return local_8;
  }
  if ((((param_3 & 4) != 0) && (*(int *)(param_2 + 0x14) == 0)) &&
     ((*(int *)(param_2 + 0xc) != 0 &&
      (local_8 = FUN_10019f77(param_2,param_2 + 0x14), local_8 != 0)))) {
    FUN_10006d90();
  }
  return local_8;
}


