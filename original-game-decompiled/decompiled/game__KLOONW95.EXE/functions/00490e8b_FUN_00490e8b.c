
/* ==== FUN_00490e8b @ 00490e8b ==== 
 * signature: undefined4 __stdcall FUN_00490e8b(undefined4 param_1, int param_2, int param_3)
 * body: 00490e8b-00490eb9
 */

undefined4 FUN_00490e8b(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)
             (**(int **)((param_2 + -1) * 0x16 + 0x1e + *DAT_005349a2) + 0x54 + param_3 * 0xc);
  }
  return uVar1;
}


