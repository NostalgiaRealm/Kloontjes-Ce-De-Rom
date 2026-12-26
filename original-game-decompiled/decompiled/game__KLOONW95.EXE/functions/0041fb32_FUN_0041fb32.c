
/* ==== FUN_0041fb32 @ 0041fb32 ==== 
 * signature: undefined __stdcall FUN_0041fb32(void)
 * body: 0041fb32-0041fb91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fb32(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined2 *)
       (*(short *)(iVar2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 6 + *DAT_0052a134) = 0;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  DAT_0052d128 = 1;
  _DAT_0052d11c = 0;
  return;
}


