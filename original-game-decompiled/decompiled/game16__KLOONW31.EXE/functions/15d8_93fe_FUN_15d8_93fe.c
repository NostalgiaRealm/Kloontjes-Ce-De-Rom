
/* ==== FUN_15d8_93fe @ 15d8:93fe ==== 
 * signature: long __stdcall16far FUN_15d8_93fe(undefined4 * param_1, undefined2 param_2)
 * body: 15d8:93fe-15d8:9531
 */

long __stdcall16far FUN_15d8_93fe(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int unaff_SS;
  long lVar2;
  int *in_stack_00000010;
  int in_stack_00000012;
  long local_14;
  int local_10 [2];
  undefined2 local_c;
  long local_a;
  long local_6;
  
  local_6 = 0;
  local_c = param_2;
  FUN_1148_190e(&stack0x000c,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  local_a = (*(code *)*puVar1)((undefined2 *)&DAT_1628_1148,param_1,local_c,&stack0x000c);
  if (local_a == 0) {
    FUN_1148_190e(&stack0x0008,unaff_SS);
    puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
    lVar2 = (*(code *)*puVar1)((undefined2 *)&DAT_1628_1148,param_1,local_c,&stack0x0008);
    local_a = lVar2;
    if (lVar2 == 0) {
      if (in_stack_00000012 != 0 || in_stack_00000010 != (int *)0x0) {
        local_6 = FUN_1068_03d0((int *)CONCAT22(in_stack_00000012,in_stack_00000010));
      }
      local_14 = local_6;
      FUN_1148_190e((undefined1 *)&local_14,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
      lVar2 = (*(code *)*puVar1)((undefined2 *)&DAT_1628_1148,param_1,local_c,&local_14);
      local_a = lVar2;
      if ((lVar2 == 0) && (local_6 != 0)) {
        FUN_1010_03d6(local_10,unaff_SS,(int *)CONCAT22(in_stack_00000012,in_stack_00000010));
        FUN_15d8_924a((int *)CONCAT22(in_stack_00000012,in_stack_00000010));
        puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
        lVar2 = (*(code *)*puVar1)((char *)s_iTime_1628_100d + 3,param_1,local_c,
                                   *(undefined4 *)in_stack_00000010,local_6,0);
        local_a = lVar2;
        FUN_15d8_924a((int *)CONCAT22(in_stack_00000012,in_stack_00000010));
        FUN_1010_0404();
      }
    }
  }
  return local_a;
}


