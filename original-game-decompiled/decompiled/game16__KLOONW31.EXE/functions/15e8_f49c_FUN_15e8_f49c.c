
/* ==== FUN_15e8_f49c @ 15e8:f49c ==== 
 * signature: uint * __stdcall16far FUN_15e8_f49c(undefined4 * param_1)
 * body: 15e8:f49c-15e8:f4c1
 */

uint * __stdcall16far FUN_15e8_f49c(undefined4 *param_1)

{
  code *pcVar1;
  undefined2 unaff_BP;
  longdouble lVar2;
  uint *puVar3;
  undefined2 in_stack_00000000;
  
  lVar2 = (longdouble)*(double *)*param_1;
  FUN_1008_07b8();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  puVar3 = FUN_10e8_033c((long)((qword)(double)lVar2 >> 0x20),CONCAT22(in_stack_00000000,unaff_BP));
  return puVar3;
}


