
/* ==== FUN_00475d8c @ 00475d8c ==== 
 * signature: undefined __stdcall FUN_00475d8c(void)
 * body: 00475d8c-00475da6
 */

void FUN_00475d8c(void)

{
  uint *puVar1;
  float10 fVar2;
  undefined8 in_stack_00000000;
  
  puVar1 = (uint *)*(int *)((ulonglong)in_stack_00000000 >> 0x20);
  fVar2 = (float10)FUN_0050fc90(*puVar1,puVar1[1]);
  FUN_00481f22(SUB84((double)fVar2,0),(int)((ulonglong)(double)fVar2 >> 0x20));
  return;
}


