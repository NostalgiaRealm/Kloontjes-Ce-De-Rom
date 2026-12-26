
/* ==== FUN_10003400 @ 10003400 ==== 
 * signature: int __cdecl FUN_10003400(int * param_1)
 * body: 10003400-100034c0
 */

int __cdecl FUN_10003400(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x65];
  if (*(char *)(iVar1 + 0x11) != '\0') {
    return 2;
  }
  iVar2 = (**(code **)(param_1[0x66] + 4))(param_1);
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      return iVar2;
    }
    *(undefined1 *)(iVar1 + 0x11) = 1;
    if (*(char *)(iVar1 + 0x14) == '\0') {
      if (param_1[0x21] < param_1[0x23]) {
        param_1[0x23] = param_1[0x21];
      }
    }
    else if (*(char *)(param_1[0x66] + 0x51) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      (**(code **)*param_1)(param_1);
      return 2;
    }
    return 2;
  }
  if (*(char *)(iVar1 + 0x14) != '\0') {
    FUN_100034d0(param_1);
    *(undefined1 *)(iVar1 + 0x14) = 0;
    return 1;
  }
  if (*(char *)(iVar1 + 0x10) == '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x20;
    (**(code **)*param_1)(param_1);
  }
  FUN_10003160(param_1);
  return 1;
}


