
/* ==== FUN_0042c19b @ 0042c19b ==== 
 * signature: undefined __stdcall FUN_0042c19b(int param_1)
 * body: 0042c19b-0042c1d7
 */

void FUN_0042c19b(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x28);
  FUN_0042be8e(param_1,iVar2,iVar1,*(int *)(param_1 + 0x30) - iVar2,*(int *)(param_1 + 0x34) - iVar1
               ,iVar2,iVar1,0xcc0020);
  FUN_0042be3d(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


