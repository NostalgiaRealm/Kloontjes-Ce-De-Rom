
/* ==== FUN_15c0_6b96 @ 15c0:6b96 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6b96(char param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15c0:6b96-15c0:6c02;15c0:6c04-15c0:6c16
 */

void __stdcall16far FUN_15c0_6b96(char param_1,long param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  long local_32 [9];
  uint local_e [4];
  long local_6;
  
  local_6 = 0;
  if (*(long *)*(undefined4 *)(param_3 + 0x1e) != 0) {
    FUN_15c0_64f4((uint *)CONCAT22(unaff_SS,local_e),param_3,param_4);
    FUN_15c0_69ee(local_32,unaff_SS,param_1,param_2,CONCAT22(param_4,param_3));
    FUN_1450_31a4((uint *)CONCAT22(unaff_SS,&local_6));
  }
  *(uint *)(param_3 + 0x1a) = (uint)(local_6 != 0);
  *(undefined2 *)(param_3 + 0x1c) = 0;
  return;
}


