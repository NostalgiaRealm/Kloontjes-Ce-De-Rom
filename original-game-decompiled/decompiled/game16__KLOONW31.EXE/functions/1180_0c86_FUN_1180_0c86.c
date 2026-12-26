
/* ==== FUN_1180_0c86 @ 1180:0c86 ==== 
 * signature: undefined __stdcall16far FUN_1180_0c86(long * param_1, undefined2 param_2)
 * body: 1180:0c86-1180:0cef
 */

void __stdcall16far FUN_1180_0c86(long *param_1,undefined2 param_2)

{
  int iVar1;
  
  if ((int)param_1[3] != 0) {
    if (*(char *)((int)param_1 + 0x15) != '\0') {
      iVar1 = (int)param_1[3] * 0x168 + *DAT_1628_0bea + -0x154;
      if (((int *)DAT_1628_0bea)[1] != 0 || iVar1 != 0) {
        FUN_10c0_0494(iVar1,((int *)DAT_1628_0bea)[1]);
      }
    }
    FUN_1170_00ce(*(uint *)(param_1 + 3));
  }
  FUN_1068_03a2(1,param_1,param_2);
  FUN_1068_03a2(1,param_1 + 1,param_2);
  return;
}


