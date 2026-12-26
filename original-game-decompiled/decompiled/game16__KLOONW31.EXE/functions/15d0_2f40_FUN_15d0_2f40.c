
/* ==== FUN_15d0_2f40 @ 15d0:2f40 ==== 
 * signature: uint __stdcall16far FUN_15d0_2f40(char param_1, undefined4 * param_2, int param_3, undefined2 param_4)
 * body: 15d0:2f40-15d0:2fac
 */

uint __stdcall16far FUN_15d0_2f40(char param_1,undefined4 *param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  
  if (param_1 == '\0') {
    uVar1 = FUN_1078_04ea();
  }
  else {
    uVar1 = FUN_1608_720e();
  }
  if (((uVar1 != 0x1f6) && (uVar1 == 0)) && (*(char *)(param_3 + 0x84) != '\0')) {
    FUN_1148_1a90(8,8,(char *)0x209,(uint *)&UINT_1628_1628,param_2);
  }
  return uVar1;
}


