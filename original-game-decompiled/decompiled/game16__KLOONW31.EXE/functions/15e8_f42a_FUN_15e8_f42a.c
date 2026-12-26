
/* ==== FUN_15e8_f42a @ 15e8:f42a ==== 
 * signature: uint * __stdcall16far FUN_15e8_f42a(undefined4 * param_1)
 * body: 15e8:f42a-15e8:f44f
 */

uint * __stdcall16far FUN_15e8_f42a(undefined4 *param_1)

{
  code *pcVar1;
  undefined2 unaff_BP;
  longdouble lVar2;
  uint *puVar3;
  undefined2 in_stack_00000000;
  
  lVar2 = (longdouble)*(double *)*param_1;
  FUN_1008_0f3f();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  puVar3 = FUN_10e8_033c((long)((qword)(double)lVar2 >> 0x20),CONCAT22(in_stack_00000000,unaff_BP));
  return puVar3;
}


