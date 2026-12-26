
/* ==== FUN_14c8_0442 @ 14c8:0442 ==== 
 * signature: undefined1 __stdcall16far FUN_14c8_0442(int param_1, undefined2 param_2)
 * body: 14c8:0442-14c8:0489
 */

undefined1 __stdcall16far FUN_14c8_0442(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_26 [13];
  undefined4 local_c;
  undefined1 local_3;
  
  if (*(int *)(param_1 + 0x5f14) == 0) {
    local_3 = 1;
  }
  else {
    local_c = 0;
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_26),CONCAT22(param_2,param_1),&DAT_1620_7958,0x26,
                  *(int *)(param_1 + 0x5f14));
    local_3 = (undefined1)local_c;
  }
  return local_3;
}


