
/* ==== FUN_13c0_07e0 @ 13c0:07e0 ==== 
 * signature: undefined __stdcall16far FUN_13c0_07e0(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:07e0-13c0:080e;13c0:0810-13c0:082e
 */

void __stdcall16far FUN_13c0_07e0(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x1e);
  iVar2 = *(int *)(iVar2 + 0x20);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_13c0_056a(CONCAT22(iVar2,iVar1),param_1,param_2);
    return;
  }
  uVar4 = FUN_13c0_091c();
  FUN_13c0_0766((int)uVar4,(int)((ulong)uVar4 >> 0x10),param_1,param_2);
  return;
}


