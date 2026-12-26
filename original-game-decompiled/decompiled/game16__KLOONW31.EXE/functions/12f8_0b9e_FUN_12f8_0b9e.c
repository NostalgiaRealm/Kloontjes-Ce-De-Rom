
/* ==== FUN_12f8_0b9e @ 12f8:0b9e ==== 
 * signature: undefined __stdcall16far FUN_12f8_0b9e(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 12f8:0b9e-12f8:0c1b
 */

void __stdcall16far FUN_12f8_0b9e(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (code *)*(long *)((int)*param_2 + 0x18);
  if (local_6 != (code *)0x0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
    uVar1 = *(undefined4 *)((int)*param_2 + 4);
    FUN_1608_6fbe((int)uVar1,(uint *)((ulong)uVar1 >> 0x10));
    if ((local_6 != (code *)0x2) && (local_6 != (code *)0x1)) {
      (*(code *)local_6)((uint *)&UINT_1628_1608,param_1,0,param_2,param_3,
                         *(undefined1 *)((int)*param_2 + 0x123));
    }
    FUN_1278_1706((undefined4 *)
                  CONCAT22((int)((ulong)*param_2 >> 0x10),(undefined4 *)((int)*param_2 + 8)));
    FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
  }
  return;
}


