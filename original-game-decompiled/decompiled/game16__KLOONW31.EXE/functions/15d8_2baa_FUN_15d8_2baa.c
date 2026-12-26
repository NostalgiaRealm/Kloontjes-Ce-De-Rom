
/* ==== FUN_15d8_2baa @ 15d8:2baa ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_2baa(void)
 * body: 15d8:2baa-15d8:2c39
 */

undefined4 __stdcall16far FUN_15d8_2baa(void)

{
  int iVar1;
  undefined2 unaff_SS;
  ulong *in_stack_0000000a;
  undefined2 in_stack_0000000c;
  byte local_112 [262];
  uint *local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = (uint *)0x0;
  local_6 = *in_stack_0000000a;
  iVar1 = FUN_1088_0bea(1,local_6,(undefined2 *)CONCAT22(unaff_SS,&local_c),
                        (undefined2 *)CONCAT22(in_stack_0000000c,in_stack_0000000a + 1));
  if (iVar1 == 0) {
    FUN_14c0_0a5e(0xffff,'\0',local_c);
    local_c = (uint *)0x0;
    FUN_14c0_0a2a((byte *)CONCAT22(unaff_SS,local_112),(int *)CONCAT22(unaff_SS,&local_8));
    if (local_8 == 0) {
      local_8 = 0;
    }
  }
  else {
    local_8 = -3;
  }
  local_6._2_2_ = local_8 >> 0xf;
  if (local_c != (uint *)0x0) {
    FUN_1058_0774((long *)local_c);
  }
  return CONCAT22(local_6._2_2_,local_8);
}


