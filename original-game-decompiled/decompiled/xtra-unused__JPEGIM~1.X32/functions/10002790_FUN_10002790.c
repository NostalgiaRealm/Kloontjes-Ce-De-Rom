
/* ==== FUN_10002790 @ 10002790 ==== 
 * signature: int __cdecl FUN_10002790(int * param_1, char param_2)
 * body: 10002790-10002802
 */

int __cdecl FUN_10002790(int *param_1,char param_2)

{
  int iVar1;
  
  if ((param_1[4] != 200) && (param_1[4] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_10002810(param_1);
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return iVar1;
    }
    if (param_2 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)(param_1);
    }
    FUN_10003070((int)param_1);
    return 2;
  }
  return 1;
}


