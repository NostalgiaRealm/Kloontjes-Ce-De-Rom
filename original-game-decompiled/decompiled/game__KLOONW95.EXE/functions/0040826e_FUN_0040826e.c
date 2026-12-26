
/* ==== FUN_0040826e @ 0040826e ==== 
 * signature: undefined __stdcall FUN_0040826e(int param_1)
 * body: 0040826e-004082a4
 */

void FUN_0040826e(int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x40) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 0x40) == 0)) {
    puVar1 = (undefined4 *)(param_1 + 4);
    uVar3 = *puVar1;
    *puVar1 = 0;
    FUN_00408217(param_1,0xe,'\0');
    pbVar2 = (byte *)(*(int *)(param_1 + 0x20) + 9);
    *pbVar2 = *pbVar2 | 0x40;
    *puVar1 = uVar3;
  }
  return;
}


