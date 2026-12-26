
/* ==== FUN_15f0_254c @ 15f0:254c ==== 
 * signature: undefined __stdcall16far FUN_15f0_254c(long param_1, undefined4 * param_2)
 * body: 15f0:254c-15f0:257c
 */

void __stdcall16far FUN_15f0_254c(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  FUN_1058_078a(*(long *)(iVar1 + (int)param_1 * 8 + 0x14),
                (long *)*(undefined4 *)(iVar1 + (int)param_1 * 8 + 0x18));
  FUN_10c8_0122(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
  return;
}


