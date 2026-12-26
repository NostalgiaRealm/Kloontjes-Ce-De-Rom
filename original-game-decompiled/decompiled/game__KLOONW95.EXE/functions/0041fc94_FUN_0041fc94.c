
/* ==== FUN_0041fc94 @ 0041fc94 ==== 
 * signature: undefined __stdcall FUN_0041fc94(undefined4 param_1)
 * body: 0041fc94-0041fd24
 */

void FUN_0041fc94(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                *DAT_0052a134))) {
    iVar1 = FUN_0041701e(param_1);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) != '\0')) {
      FUN_0041f71c(param_1,1);
      iVar2 = FUN_004171cf(iVar1,1);
      if (((iVar2 != 0) && (((*(byte *)(iVar1 + 0xf) & 0x20) != 0 && (*(int *)(iVar1 + 0x10) != 0)))
          ) && ((*(byte *)(iVar1 + 0xf) & 2) == 0)) {
        FUN_004a7d73(*(int *)(iVar1 + 0x10));
      }
    }
  }
  return;
}


