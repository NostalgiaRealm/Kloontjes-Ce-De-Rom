
/* ==== FUN_0044a97b @ 0044a97b ==== 
 * signature: int __stdcall FUN_0044a97b(short * param_1)
 * body: 0044a97b-0044a9bc
 */

int FUN_0044a97b(short *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_38);
  if (iVar2 == 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 2) * 0x14 + 0x558f + DAT_0052e60a);
    *pbVar1 = *pbVar1 | 0x20;
    FUN_0044abc6((int)local_38);
  }
  return iVar2;
}


