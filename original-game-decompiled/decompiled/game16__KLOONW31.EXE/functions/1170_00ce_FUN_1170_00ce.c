
/* ==== FUN_1170_00ce @ 1170:00ce ==== 
 * signature: undefined __stdcall16far FUN_1170_00ce(uint param_1)
 * body: 1170:00ce-1170:011d
 */

void __stdcall16far FUN_1170_00ce(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int *)DAT_1628_0bea)[1];
  iVar2 = *DAT_1628_0bea + param_1 * 0x168;
  if ((iVar1 != 0 || iVar2 != 0x154) &&
     (*(long *)(iVar2 + -0x12) = *(long *)(iVar2 + -0x12) + -1, *(long *)(iVar2 + -0x12) < 1)) {
    FUN_1600_df50(param_1);
    FUN_1188_0bea(param_1);
    FUN_1198_08b4(param_1);
  }
  return;
}


