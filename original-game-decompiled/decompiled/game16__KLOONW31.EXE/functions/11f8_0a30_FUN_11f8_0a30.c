
/* ==== FUN_11f8_0a30 @ 11f8:0a30 ==== 
 * signature: undefined4 __stdcall16far FUN_11f8_0a30(undefined4 param_1, undefined4 param_2, char param_3, undefined4 * param_4)
 * body: 11f8:0a30-11f8:0a68
 */

undefined4 __stdcall16far
FUN_11f8_0a30(undefined4 param_1,undefined4 param_2,char param_3,undefined4 *param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  local_e = param_2;
  local_a = param_1;
  local_6 = (int)param_3;
  local_4 = local_6 >> 0xf;
  uVar1 = FUN_1040_06dc(0,(undefined4 *)CONCAT22(unaff_SS,&local_e),0x25,*param_4);
  return uVar1;
}


