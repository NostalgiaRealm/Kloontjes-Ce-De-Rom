
/* ==== FUN_15d8_ab9c @ 15d8:ab9c ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_ab9c(undefined2 param_1, int param_2)
 * body: 15d8:ab9c-15d8:abb6;15d8:abd0-15d8:abd4;15d8:abd6-15d8:abda;15d8:abdc-15d8:abe0;15d8:abe2-15d8:abe6;15d8:abe8-15d8:abec;15d8:abee-15d8:abf2;15d8:abf4-15d8:abf8;15d8:abfa-15d8:ac00;15d8:ac02-15d8:ac08;15d8:ac0a-15d8:ac10;15d8:ac12-15d8:ac18;15d8:ac1a-15d8:ac20;15d8:ac22-15d8:ac28
 */

undefined2 __stdcall16far FUN_15d8_ab9c(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 0) {
    switch(param_1) {
    case 0:
      uVar1 = 1;
      break;
    case 1:
      uVar1 = 2;
      break;
    case 2:
      uVar1 = 3;
      break;
    case 3:
      uVar1 = 4;
      break;
    case 4:
      uVar1 = 5;
      break;
    case 5:
      uVar1 = 6;
      break;
    case 6:
      return 7;
    case 7:
      return 8;
    case 8:
      return 9;
    case 9:
      return 10;
    case 10:
      return 0xb;
    case 0xb:
      uVar1 = 0xc;
      break;
    default:
      goto switchD_15d8_abb2_default;
    }
  }
  else {
switchD_15d8_abb2_default:
    uVar1 = 0xffff;
  }
  return uVar1;
}


