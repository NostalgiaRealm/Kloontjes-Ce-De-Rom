
/* ==== FUN_12f8_0b4c @ 12f8:0b4c ==== 
 * signature: undefined __stdcall16far FUN_12f8_0b4c(undefined4 * param_1, undefined2 param_2)
 * body: 12f8:0b4c-12f8:0b9d
 */

void __stdcall16far FUN_12f8_0b4c(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  uVar1 = *(undefined4 *)((int)*param_1 + 4);
  FUN_1608_6fbe((int)uVar1,(uint *)((ulong)uVar1 >> 0x10));
  FUN_1148_1c54((int *)CONCAT22((int)((ulong)*param_1 >> 0x10),(int *)((int)*param_1 + 8)));
  FUN_1380_0686((undefined4 *)
                CONCAT22((int)((ulong)*param_1 >> 0x10),(undefined4 *)((int)*param_1 + 8)));
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


