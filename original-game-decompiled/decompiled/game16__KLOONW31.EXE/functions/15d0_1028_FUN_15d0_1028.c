
/* ==== FUN_15d0_1028 @ 15d0:1028 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_1028(ulong * param_1, uint param_2, undefined4 param_3)
 * body: 15d0:1028-15d0:103a;15d0:103c-15d0:105a
 */

undefined2 __stdcall16far FUN_15d0_1028(ulong *param_1,uint param_2,undefined4 param_3)

{
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if (*(int *)(iVar2 + 0x76) == 0 && *(int *)(iVar2 + 0x74) == 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = (ulong)(param_2 | (uint)param_1);
    if ((param_2 | (uint)param_1) != 0) {
      uVar1 = *(ulong *)(iVar2 + 0x86);
      *param_1 = uVar1;
    }
    uVar3 = (undefined2)CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar3;
}


