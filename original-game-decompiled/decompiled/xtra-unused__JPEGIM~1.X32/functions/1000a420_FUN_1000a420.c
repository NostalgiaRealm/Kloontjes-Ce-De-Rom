
/* ==== FUN_1000a420 @ 1000a420 ==== 
 * signature: undefined __cdecl FUN_1000a420(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a420-1000a499
 */

void __cdecl FUN_1000a420(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)*param_4;
  iVar6 = 0;
  local_4 = puVar2;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      puVar3 = (undefined1 *)*param_3;
      puVar4 = (undefined1 *)*local_4;
      puVar5 = puVar4 + *(int *)(param_1 + 0x5c);
      for (; puVar4 < puVar5; puVar4 = puVar4 + 2) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar1;
        puVar4[1] = uVar1;
      }
      param_3 = param_3 + 1;
      iVar7 = iVar6 + 2;
      FUN_10006750((int)puVar2,iVar6,(int)puVar2,iVar6 + 1,1,*(uint *)(param_1 + 0x5c));
      iVar6 = iVar7;
      local_4 = local_4 + 2;
    } while (iVar7 < *(int *)(param_1 + 0x118));
  }
  return;
}


