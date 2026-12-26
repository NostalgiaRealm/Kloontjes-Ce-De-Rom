
/* ==== FUN_0041647a @ 0041647a ==== 
 * signature: undefined __stdcall FUN_0041647a(undefined4 param_1)
 * body: 0041647a-004164d4
 */

void FUN_0041647a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x154 +
          *DAT_0052a134;
  if ((iVar1 != 0) && (param_1._2_2_ <= *(short *)(iVar1 + 0x15c))) {
    FUN_004ec37a(*(uint **)(iVar1 + 0x15e));
    *(undefined4 *)(iVar1 + 0x15e) = 0;
    *(short *)(iVar1 + 0x15c) = 0;
  }
  return;
}


