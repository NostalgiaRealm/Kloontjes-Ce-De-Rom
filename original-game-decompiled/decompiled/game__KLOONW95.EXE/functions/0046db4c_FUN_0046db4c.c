
/* ==== FUN_0046db4c @ 0046db4c ==== 
 * signature: undefined __stdcall FUN_0046db4c(uint * param_1, int param_2)
 * body: 0046db4c-0046dbcd
 */

void FUN_0046db4c(uint *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  void *_Src;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  pbVar2 = (byte *)(*param_1 + DAT_00534258);
  bVar1 = *pbVar2;
  uVar3 = (uint)bVar1;
  bVar5 = (bVar1 & 0x80) != 0;
  if (bVar5) {
    uVar3 = (uint)(CONCAT11(bVar1,pbVar2[1]) & 0x7fff);
  }
  iVar4 = uVar3 + param_2;
  if (iVar4 < 0x80) {
    *pbVar2 = (byte)iVar4;
  }
  else {
    if (!bVar5) {
      FUN_0046daeb(param_1);
      _Src = (void *)(DAT_00534258 + *param_1);
      FID_conflict__memcpy((void *)((int)_Src + 1),_Src,(*(int *)(*param_1 + 8) - DAT_00534258) - 1)
      ;
    }
    *(byte *)(*param_1 + DAT_00534258) = (byte)((uint)iVar4 >> 8) | 0x80;
    *(byte *)(*param_1 + 1 + DAT_00534258) = (byte)iVar4;
  }
  return;
}


