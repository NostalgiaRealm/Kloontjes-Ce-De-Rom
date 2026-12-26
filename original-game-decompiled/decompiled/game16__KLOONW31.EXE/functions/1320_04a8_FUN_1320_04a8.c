
/* ==== FUN_1320_04a8 @ 1320:04a8 ==== 
 * signature: int __stdcall16far FUN_1320_04a8(undefined4 param_1)
 * body: 1320:04a8-1320:04e3
 */

int __stdcall16far FUN_1320_04a8(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar2 = (byte *)((uint)*(byte *)((int)param_1 + 0xe) + (int)param_1 + 0xf);
  iVar3 = 0;
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + *pbVar2 + 5;
    bVar1 = *pbVar2;
  }
  return iVar3;
}


