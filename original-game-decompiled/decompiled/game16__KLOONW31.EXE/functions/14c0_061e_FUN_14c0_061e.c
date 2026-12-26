
/* ==== FUN_14c0_061e @ 14c0:061e ==== 
 * signature: undefined __stdcall16far FUN_14c0_061e(undefined1 * param_1, undefined4 * param_2, undefined2 param_3, undefined4 * param_4)
 * body: 14c0:061e-14c0:065e;14c0:0660-14c0:067f
 */

void __stdcall16far
FUN_14c0_061e(undefined1 *param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4)

{
  uint *puVar1;
  long *plVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 uVar3;
  uint local_12 [2];
  undefined4 local_e;
  undefined4 local_a;
  
  puVar1 = FUN_14c0_049c(local_12,param_4);
  local_e = *(undefined4 *)puVar1;
  local_a = local_e;
  plVar2 = (long *)FUN_1010_01b6(local_e);
  if (in_DX == 0 && plVar2 == (long *)0x0) {
    *param_2 = 0;
    *param_1 = 0;
    return;
  }
  uVar3 = FUN_15c0_f3a8(0,plVar2,in_DX);
  *(int *)param_2 = (int)uVar3;
  *(undefined2 *)((int)(undefined4 *)param_2 + 2) = (int)((ulong)uVar3 >> 0x10);
  *param_1 = 1;
  return;
}


