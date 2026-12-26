
/* ==== FUN_004247d6 @ 004247d6 ==== 
 * signature: undefined4 __stdcall FUN_004247d6(int param_1, int param_2)
 * body: 004247d6-004247fc
 */

undefined4 FUN_004247d6(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == -1) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
  }
  else {
    iVar1 = FUN_004259cb(param_1,param_2);
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}


