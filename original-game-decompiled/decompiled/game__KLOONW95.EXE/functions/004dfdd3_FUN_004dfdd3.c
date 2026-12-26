
/* ==== FUN_004dfdd3 @ 004dfdd3 ==== 
 * signature: short * __stdcall FUN_004dfdd3(int param_1, int * param_2)
 * body: 004dfdd3-004dfe44
 */

short * FUN_004dfdd3(int param_1,int *param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  
  uVar1 = FUN_004a81b1(param_1);
  sVar4 = 0;
  DAT_0052ae78 = (&DAT_005358c8)[(short)uVar1];
  iVar3 = *(ushort *)(DAT_0052ae78 + 0x1b4) + 2 + *(int *)(DAT_0052ae78 + 0x1b0);
  if (-1 < *(short *)(DAT_0052ae78 + 0x1bc)) {
    do {
      psVar2 = FUN_004dfd1c(iVar3,2,0,param_1,(byte *)0x0,0);
      if (psVar2 != (short *)0x0) {
        *param_2 = iVar3;
        return psVar2;
      }
      sVar4 = sVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (sVar4 <= *(short *)(DAT_0052ae78 + 0x1bc));
  }
  return (short *)0x0;
}


