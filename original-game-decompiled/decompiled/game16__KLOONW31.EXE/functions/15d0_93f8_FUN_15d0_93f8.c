
/* ==== FUN_15d0_93f8 @ 15d0:93f8 ==== 
 * signature: undefined __cdecl16far FUN_15d0_93f8(void)
 * body: 15d0:93f8-15d0:9426
 */

void __cdecl16far FUN_15d0_93f8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  int in_stack_0000ffee;
  int in_stack_0000fff0;
  int in_stack_0000fff2;
  int in_stack_0000fff4;
  int in_stack_0000fff6;
  long in_stack_0000fff8;
  
  if (DAT_1628_02da != '\0') {
    puVar4 = (undefined4 *)&stack0xffee;
    puVar5 = (undefined4 *)0x34d0;
    for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar5;
    FUN_15d0_92f4(in_stack_0000ffee,in_stack_0000fff0,in_stack_0000fff2,in_stack_0000fff4,
                  in_stack_0000fff6,in_stack_0000fff8);
  }
  return;
}


