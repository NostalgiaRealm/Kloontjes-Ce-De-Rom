
/* ==== FUN_15d0_4564 @ 15d0:4564 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4564(undefined4 * param_1)
 * body: 15d0:4564-15d0:461d
 */

void __stdcall16far FUN_15d0_4564(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  int local_8;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (*(int *)(iVar2 + 6) == 0xff) {
    pbVar3 = (byte *)0x1c2;
    piVar1 = (int *)(iVar2 + 0x802);
    do {
      *piVar1 = (uint)*pbVar3 * 0x101;
      piVar1[1] = (uint)pbVar3[1] * 0x101;
      piVar1[2] = (uint)pbVar3[2] * 0x101;
      piVar1 = piVar1 + -4;
      pbVar3 = pbVar3 + 4;
    } while (pbVar3 < (byte *)((int)(undefined4 *)&DAT_1628_01e4 + 3));
    pbVar3 = (byte *)((int)(undefined4 *)&DAT_1628_01e8 + 2);
    piVar1 = (int *)(iVar2 + 0x52);
    local_8 = 10;
    do {
      *piVar1 = (uint)*pbVar3 * 0x101;
      piVar1[1] = (uint)pbVar3[1] * 0x101;
      piVar1[2] = (uint)pbVar3[2] * 0x101;
      pbVar3 = pbVar3 + 4;
      piVar1 = piVar1 + -4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


