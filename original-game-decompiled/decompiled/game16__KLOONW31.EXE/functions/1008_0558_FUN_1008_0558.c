
/* ==== FUN_1008_0558 @ 1008:0558 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0558(int * param_1)
 * body: 1008:0558-1008:0583
 */

undefined2 __cdecl16far FUN_1008_0558(int *param_1)

{
  int *piVar1;
  int unaff_BP;
  int unaff_SI;
  int unaff_DI;
  undefined2 uVar2;
  int in_stack_00000000;
  int in_stack_00000002;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  *param_1 = unaff_BP + 1;
  piVar1[1] = unaff_DI;
  piVar1[2] = unaff_SI;
  piVar1[3] = (int)register0x00000010;
  piVar1[4] = in_stack_00000000;
  piVar1[5] = in_stack_00000002;
  piVar1[6] = (int)(uint *)&UINT_1628_1628;
  return 0;
}


