
/* ==== FUN_004082a5 @ 004082a5 ==== 
 * signature: undefined __stdcall FUN_004082a5(int param_1)
 * body: 004082a5-004082f2
 */

void FUN_004082a5(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  
  FUN_004083ec(param_1);
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x20) + 8);
  if ((uVar3 & 4) == 0) {
    FUN_00408827(param_1);
  }
  else if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x40) != 0) && ((uVar3 & 0x4000) != 0)) {
    puVar1 = (undefined4 *)(param_1 + 4);
    uVar4 = *puVar1;
    *puVar1 = 0;
    FUN_00408217(param_1,0xf,'\0');
    puVar2 = (ushort *)(*(int *)(param_1 + 0x20) + 8);
    *puVar2 = *puVar2 & 0xbfff;
    *puVar1 = uVar4;
  }
  return;
}


