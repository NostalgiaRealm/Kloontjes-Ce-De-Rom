
/* ==== FUN_14a8_00bc @ 14a8:00bc ==== 
 * signature: undefined2 __stdcall16far FUN_14a8_00bc(undefined4 param_1)
 * body: 14a8:00bc-14a8:00d4;14a8:00d6-14a8:00dc;14a8:00de-14a8:00e4;14a8:00e6-14a8:00ec
 */

undefined2 __stdcall16far FUN_14a8_00bc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x34);
  if (iVar1 == 1) {
    return 8;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 0;
    }
    return 10;
  }
  return 9;
}


