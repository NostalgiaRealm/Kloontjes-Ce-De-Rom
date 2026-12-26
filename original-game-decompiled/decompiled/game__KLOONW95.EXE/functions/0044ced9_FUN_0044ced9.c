
/* ==== FUN_0044ced9 @ 0044ced9 ==== 
 * signature: undefined __stdcall FUN_0044ced9(void)
 * body: 0044ced9-0044cf2f
 */

void FUN_0044ced9(void)

{
  int iVar1;
  int *piVar2;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  
  iVar1 = FUN_0044eb11();
  piVar2 = (int *)FUN_00505880(iVar1);
  FUN_0044ec69(in_stack_0000001c,in_stack_00000020,in_stack_00000024,piVar2,0);
  (**(code **)(*piVar2 + 8))(piVar2);
  iVar1 = FUN_00504780((int *)&DAT_00523c68,in_stack_00000024);
  if (iVar1 != 0) {
    in_stack_00000028[1] = 1;
  }
  FUN_0044c415(in_stack_0000001c,in_stack_00000020,in_stack_00000024,(uint *)*in_stack_00000028);
  return;
}


