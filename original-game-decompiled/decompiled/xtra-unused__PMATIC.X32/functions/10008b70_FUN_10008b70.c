
/* ==== FUN_10008b70 @ 10008b70 ==== 
 * signature: undefined1 * __stdcall FUN_10008b70(int param_1)
 * body: 10008b70-10008bbb
 */

undefined1 * FUN_10008b70(int param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int *piVar2;
  undefined1 *puStack_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  puStack_c = local_8;
  local_4 = 0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  iVar1 = (**(code **)(*piVar2 + 0x18))();
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 0x28))(piVar2,unaff_retaddr,&puStack_c);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return puStack_c;
}


