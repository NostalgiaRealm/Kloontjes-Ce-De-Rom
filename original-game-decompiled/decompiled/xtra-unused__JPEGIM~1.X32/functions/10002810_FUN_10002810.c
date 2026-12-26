
/* ==== FUN_10002810 @ 10002810 ==== 
 * signature: int __cdecl FUN_10002810(int * param_1)
 * body: 10002810-100028b4
 */

int __cdecl FUN_10002810(int *param_1)

{
  int iVar1;
  
  switch(param_1[4]) {
  case 200:
    (**(code **)(param_1[0x65] + 4))(param_1);
    (**(code **)(param_1[6] + 8))(param_1);
    param_1[4] = 0xc9;
switchD_1000282d_caseD_c9:
    iVar1 = (**(code **)param_1[0x65])(param_1);
    if (iVar1 == 1) {
      FUN_100028e0(param_1);
      param_1[4] = 0xca;
    }
    return iVar1;
  case 0xc9:
    goto switchD_1000282d_caseD_c9;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar1 = (**(code **)param_1[0x65])(param_1);
    return iVar1;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
    return 0;
  }
}


