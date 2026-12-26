
/* ==== FUN_004083ec @ 004083ec ==== 
 * signature: undefined __stdcall FUN_004083ec(int param_1)
 * body: 004083ec-00408416
 */

void FUN_004083ec(int param_1)

{
  ushort *puVar1;
  
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 4) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 8) != 0)) {
    FUN_00408217(param_1,0xc,'\0');
    puVar1 = (ushort *)(*(int *)(param_1 + 0x20) + 8);
    *puVar1 = *puVar1 & 0xf7ff;
  }
  return;
}


