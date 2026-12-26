
/* ==== FUN_100104d1 @ 100104d1 ==== 
 * signature: undefined4 __cdecl FUN_100104d1(undefined4 * param_1)
 * body: 100104d1-100105fa
 */

undefined4 __cdecl FUN_100104d1(undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*(char *)(param_1 + 4) == '\x01') {
    local_8 = (**(code **)(*(int *)param_1[2] + 0x10))(param_1[2]);
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (*(char *)((int)param_1 + 0x11) == '\x01') {
    if (param_1[1] != 0) {
      (**(code **)(*(int *)param_1[1] + 0x20))(param_1[1]);
    }
    *(undefined1 *)((int)param_1 + 0x11) = 0;
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(*param_1,param_1[6]);
    param_1[6] = 0;
  }
  if (param_1[0xe] != 0) {
    FUN_100149ce(param_1);
    param_1[0xe] = 0;
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 8))(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 8))(param_1[2]);
    param_1[2] = 0;
  }
  return local_8;
}


