
/* ==== FUN_1001ca38 @ 1001ca38 ==== 
 * signature: int __cdecl FUN_1001ca38(int * param_1, undefined4 * param_2, int * param_3)
 * body: 1001ca38-1001ca85;1001ca8b-1001cab3;1001cab9-1001cae4;1001caea-1001cb18;1001cb1e-1001cb42;1001cb48-1001cba3
 */

int __cdecl FUN_1001ca38(int *param_1,undefined4 *param_2,int *param_3)

{
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  local_10 = param_3;
  local_8 = 0;
  if (param_1[3] == 0) {
    FUN_10006d90();
    local_14 = -0x1f46;
  }
  else if (*param_1 == 0) {
    FUN_10006d90();
    local_14 = -0x1f46;
  }
  else {
    if (param_3 == (int *)0x0) {
      local_14 = FUN_10019f77((int)param_1,&local_10);
      if (local_14 != 0) goto LAB_1001cb48;
      local_8 = 1;
    }
    local_14 = (**(code **)(*local_10 + 0x28))(local_10,*param_2,&local_c);
    if (local_14 == 0) {
      local_14 = (**(code **)(*local_c + 0x3c))(local_c,param_2[1]);
    }
  }
LAB_1001cb48:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if ((local_8 != 0) && (local_10 != (int *)0x0)) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return local_14;
}


