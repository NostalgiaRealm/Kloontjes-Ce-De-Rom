
/* ==== FUN_11d0_01fc @ 11d0:01fc ==== 
 * signature: undefined __stdcall16far FUN_11d0_01fc(undefined4 * param_1, undefined2 param_2)
 * body: 11d0:01fc-11d0:0230
 */

void __stdcall16far FUN_11d0_01fc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1078_02d4(3,*(ulong *)((int)*param_1 + 8),param_1,param_2);
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 8);
  return;
}


