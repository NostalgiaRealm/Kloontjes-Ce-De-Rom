
/* ==== FUN_1258_0000 @ 1258:0000 ==== 
 * signature: undefined __stdcall16far FUN_1258_0000(undefined4 * param_1)
 * body: 1258:0000-1258:0032
 */

void __stdcall16far FUN_1258_0000(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  uint in_stack_0000ffe6;
  uint in_stack_0000ffe8;
  uint in_stack_0000ffea;
  uint in_stack_0000ffec;
  uint in_stack_0000ffee;
  uint in_stack_0000fff0;
  uint in_stack_0000fff2;
  uint in_stack_0000fff4;
  
                    /* Segment:    76
                       Offset:     00122680
                       Length:     0a2a
                       Min Alloc:  0a2b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar4 = (undefined4 *)&stack0xffe6;
  puVar5 = (undefined4 *)0xe960;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  FUN_15d0_817e(1,in_stack_0000ffe6,in_stack_0000ffe8,in_stack_0000ffea,in_stack_0000ffec,
                in_stack_0000ffee,in_stack_0000fff0,in_stack_0000fff2,in_stack_0000fff4,param_1);
  return;
}


