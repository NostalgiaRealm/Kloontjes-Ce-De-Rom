
/* ==== FUN_004abd0c @ 004abd0c ==== 
 * signature: undefined4 __stdcall FUN_004abd0c(int param_1, LPCSTR param_2)
 * body: 004abd0c-004abd38
 */

undefined4 FUN_004abd0c(int param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00510e70(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x124),param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_004ab915();
  }
  return uVar2;
}


