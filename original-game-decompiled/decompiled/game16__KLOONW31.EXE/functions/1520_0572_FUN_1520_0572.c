
/* ==== FUN_1520_0572 @ 1520:0572 ==== 
 * signature: undefined __stdcall16far FUN_1520_0572(undefined4 param_1, long * param_2, undefined2 param_3)
 * body: 1520:0572-1520:05c3
 */

void __stdcall16far FUN_1520_0572(undefined4 param_1,long *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_6;
  
  local_1a = 0x71;
  local_16 = 0x241;
  local_12 = param_1;
  local_6 = 0;
  FUN_1040_06dc(0,(undefined4 *)CONCAT22(unaff_SS,&local_1a),0x22,*param_2);
  FUN_1220_0596(0x2005,*param_2);
  return;
}


