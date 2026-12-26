
/* ==== FUN_004d6d41 @ 004d6d41 ==== 
 * signature: undefined __stdcall FUN_004d6d41(short * param_1)
 * body: 004d6d41-004d6da6
 */

void FUN_004d6d41(short *param_1)

{
  void *pvVar1;
  int iVar2;
  
  if ((DAT_0052ad9c != 0) &&
     (((*(short *)(DAT_005365d0 + 0x38) == 0 || (*(short *)(DAT_005365d0 + 0x38) == 8)) &&
      (-1 < *(short *)(DAT_005365d0 + 0x42))))) {
    if (*(short *)(DAT_005365d0 + 6) < 0) {
      pvVar1 = (void *)(**(int **)(DAT_005365d0 + 0x3a) + 0x14);
    }
    else {
      pvVar1 = (void *)(DAT_005365d0 + 0x3a);
    }
    iVar2 = FUN_004c7696(param_1,pvVar1);
    if (iVar2 != 0) goto LAB_004d6d9c;
  }
  FUN_004d6b10(1,param_1);
LAB_004d6d9c:
  *DAT_005371a8 = *DAT_005371a8 | 0x80;
  return;
}


