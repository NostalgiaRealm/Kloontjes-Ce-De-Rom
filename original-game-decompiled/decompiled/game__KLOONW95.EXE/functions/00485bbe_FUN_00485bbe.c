
/* ==== FUN_00485bbe @ 00485bbe ==== 
 * signature: undefined4 __stdcall FUN_00485bbe(int * param_1, ushort param_2)
 * body: 00485bbe-00485c30
 */

undefined4 FUN_00485bbe(int *param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int local_c;
  undefined4 *local_8;
  
  if ((param_2 == 0x98) || (param_2 == 0x1f2)) {
    local_8 = FUN_00503027(*(uint **)(*param_1 + 0x1c),1);
    if (local_8 != (undefined4 *)0x0) {
      local_c = 1;
    }
    uVar2 = FUN_00482f0c(&local_c);
  }
  else {
    if (param_2 != 0x1f7) {
      iVar1 = FUN_0048559f(param_1,param_2);
      uVar2 = FUN_00485645((int *)0x0,param_1,CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2),
                           iVar1);
      return uVar2;
    }
    uVar2 = FUN_00485b1b(param_1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


