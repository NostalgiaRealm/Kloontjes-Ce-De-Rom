
/* ==== FUN_00492f9c @ 00492f9c ==== 
 * signature: undefined __stdcall FUN_00492f9c(undefined4 * param_1, byte param_2, char param_3)
 * body: 00492f9c-00492fc9
 */

void FUN_00492f9c(undefined4 *param_1,byte param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    FUN_004bdbe4((uint *)(iVar1 + 0x20),param_2,param_3);
    FUN_004020e1(*param_1,'\x01');
  }
  return;
}


