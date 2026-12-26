
/* ==== FUN_1308_00be @ 1308:00be ==== 
 * signature: undefined __stdcall16far FUN_1308_00be(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 * param_5, undefined2 * param_6)
 * body: 1308:00be-1308:0128
 */

void __stdcall16far
FUN_1308_00be(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,undefined2 *param_5,
             undefined2 *param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  uVar1 = MULDIV(unaff_CS,param_3[3] - param_3[1],param_1[3] - param_1[1]);
  *param_6 = uVar1;
  uVar1 = MULDIV(0x1778,param_3[2] - *param_3,param_1[2] - *local_6);
  *param_5 = uVar1;
  return;
}


