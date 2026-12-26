
/* ==== FUN_00434f7d @ 00434f7d ==== 
 * signature: undefined __stdcall FUN_00434f7d(undefined4 param_1, char param_2)
 * body: 00434f7d-00435003
 */

void FUN_00434f7d(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                *DAT_0052a134))) {
    iVar1 = FUN_0041701e(param_1);
    iVar2 = FUN_004171cf(iVar1,1);
    if ((iVar2 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      iVar2 = FUN_004171cf(iVar1,1);
      if ((iVar2 != 0) && ((param_2 != '\0' && (*(int *)(iVar1 + 0x10) != 0)))) {
        FUN_00401102(iVar1);
      }
    }
  }
  return;
}


