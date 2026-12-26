
/* ==== FUN_1000a240 @ 1000a240 ==== 
 * signature: int __stdcall FUN_1000a240(int param_1, undefined1 param_2, undefined1 param_3)
 * body: 1000a240-1000a316
 */

int FUN_1000a240(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_EDI;
  undefined1 unaff_retaddr;
  int *in_stack_0000001c;
  int local_4;
  
  local_4 = 0;
  *in_stack_0000001c = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_1001b318,&local_4);
  if (iVar3 == 0) {
    iVar4 = local_4;
    if (local_4 == 0) {
      iVar4 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,0);
      if (iVar4 == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_1000a2fa;
      }
      unaff_retaddr = 1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1001b608,&DAT_1001b368);
    if (iVar3 == 0) {
      iVar3 = *in_stack_0000001c;
      *(int *)(iVar3 + 0x10) = iVar4;
      uVar5 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,iVar4);
      *(undefined4 *)(iVar3 + 0x14) = uVar5;
      *(undefined1 *)(iVar3 + 0x130) = unaff_retaddr;
      *(undefined1 *)(iVar3 + 0x12e) = (undefined1)param_1;
      *(undefined1 *)(iVar3 + 0x12f) = param_2;
      *(undefined1 *)(iVar3 + 0x131) = param_3;
      iVar3 = 0;
    }
  }
LAB_1000a2fa:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar3;
}


