
/* ==== FUN_10b8_0dc0 @ 10b8:0dc0 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0dc0(int * param_1, undefined2 param_2)
 * body: 10b8:0dc0-10b8:0dea;10b8:0dec-10b8:0dff;10b8:0e24-10b8:0e2c;10b8:0e2e-10b8:0e75
 */

void __stdcall16far FUN_10b8_0dc0(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(long *)(param_1 + 6) != 0) {
    uVar1 = FUN_10b8_085e();
    if ((char)uVar1 == '\0') {
      switch(param_1[0xb]) {
      case 0:
      case 1:
        FUN_15c0_35be((undefined4 *)CONCAT22(param_2,param_1));
        return;
      default:
        FUN_15c0_4f06(param_1,param_2);
        break;
      case 9:
      case 0xb:
        FUN_15c0_3312(param_1,param_2);
        return;
      case 0xc:
        FUN_15c0_3604((undefined4 *)CONCAT22(param_2,param_1));
        return;
      case 0xf:
        FUN_15c0_3654((undefined4 *)param_1,param_2);
        return;
      case 0x10:
        FUN_15c0_372e((undefined4 *)CONCAT22(param_2,param_1));
        return;
      case 0x11:
        FUN_15c0_36f4((undefined4 *)CONCAT22(param_2,param_1));
      }
    }
    else {
      *(undefined2 *)0x4656 = 7;
    }
  }
  return;
}


