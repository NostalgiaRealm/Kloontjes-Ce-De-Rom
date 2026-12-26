
/* ==== FUN_15d0_a38e @ 15d0:a38e ==== 
 * signature: undefined __stdcall16far FUN_15d0_a38e(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d0:a38e-15d0:a3de
 */

void __stdcall16far FUN_15d0_a38e(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  local_a = *param_2;
  uStack_6 = param_2[1];
  if (DAT_1628_02f0 == (ulong *)0x0) {
    puVar2 = (ulong *)FUN_1060_0590();
    DAT_1628_02f0 = (ulong *)CONCAT22(param_3,puVar2);
  }
  puVar1 = DAT_1628_02f0;
  *param_1 = DAT_1628_02f0;
  FUN_1138_0628(puVar1);
  FUN_1018_05fe((undefined2 *)&local_a,unaff_SS);
  return;
}


