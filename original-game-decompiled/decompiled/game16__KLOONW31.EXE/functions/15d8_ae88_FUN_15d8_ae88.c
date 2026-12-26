
/* ==== FUN_15d8_ae88 @ 15d8:ae88 ==== 
 * signature: undefined2 * __stdcall16far FUN_15d8_ae88(undefined2 param_1)
 * body: 15d8:ae88-15d8:ae9b;15d8:aeb4-15d8:aeba;15d8:aebc-15d8:aec0;15d8:aec2-15d8:aec6;15d8:aec8-15d8:aecc;15d8:aece-15d8:aed2;15d8:aed4-15d8:aed8;15d8:aeda-15d8:aede;15d8:aee0-15d8:aee4;15d8:aee6-15d8:aeea;15d8:aeec-15d8:aef0;15d8:aef2-15d8:aef6;15d8:aef8-15d8:af01
 */

undefined2 * __stdcall16far FUN_15d8_ae88(undefined2 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 1:
    pcVar1 = (char *)&DAT_1628_25f6;
    break;
  case 2:
    pcVar1 = (char *)s_M6107__MATH___floating_point_err_1628_22e8 + 0x1e;
    break;
  case 3:
    pcVar1 = (char *)s_M6107__MATH___floating_point_err_1628_22e8 + 0x2e;
    break;
  case 4:
    pcVar1 = (char *)s_M6108__MATH___floating_point_err_1628_231c + 10;
    break;
  case 5:
    pcVar1 = (char *)s_M6108__MATH___floating_point_err_1628_231c + 0x1a;
    break;
  case 6:
    pcVar1 = (char *)s_M6109__MATH___floating_point_err_1628_2351 + 5;
    break;
  case 7:
    pcVar1 = (char *)s_M6109__MATH___floating_point_err_1628_2351 + 0x15;
    break;
  case 8:
    pcVar1 = (char *)s_M6109__MATH___floating_point_err_1628_2351 + 0x25;
    break;
  case 9:
    pcVar1 = (char *)s_M6108__MATH___floating_point_err_1628_231c + 0x2a;
    break;
  default:
    return (undefined2 *)0x0;
  case 0xb:
    pcVar1 = (char *)s_M6109__MATH___floating_point_err_1628_2351 + 0x35;
    break;
  case 0xc:
    pcVar1 = (char *)s_M6110__MATH___floating_point_err_1628_238b + 0xb;
  }
  return (undefined2 *)CONCAT22((uint *)&UINT_1628_1620,pcVar1);
}


