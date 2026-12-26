
/* ==== FUN_15d0_0590 @ 15d0:0590 ==== 
 * signature: undefined __stdcall16far FUN_15d0_0590(undefined4 param_1)
 * body: 15d0:0590-15d0:05e8
 */

void __stdcall16far FUN_15d0_0590(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0xe) != 0) && (*(long *)(iVar1 + 0x74) == 0))
  {
    FUN_11c0_002e(*(int *)(iVar1 + 0xe),*(int *)(iVar1 + 0x10));
  }
  if (*(long *)(iVar1 + 0x12) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x12));
  }
  FUN_1170_0052(param_1);
  return;
}


