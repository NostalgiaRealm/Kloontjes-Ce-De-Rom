
/* ==== FUN_12d0_0106 @ 12d0:0106 ==== 
 * signature: undefined4 __stdcall16far FUN_12d0_0106(undefined4 * param_1, uint param_2, int param_3)
 * body: 12d0:0106-12d0:0158
 */

undefined4 __stdcall16far FUN_12d0_0106(undefined4 *param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if (((param_3 < 0) || (((param_3 < 1 && (param_2 == 0)) || (0 < param_3)))) ||
     ((-1 < param_3 && (0xe < param_2)))) {
    uVar1 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    *param_1 = *(undefined4 *)(param_2 * 4 + -0x73b4);
  }
  return CONCAT22(local_4,uVar1);
}


