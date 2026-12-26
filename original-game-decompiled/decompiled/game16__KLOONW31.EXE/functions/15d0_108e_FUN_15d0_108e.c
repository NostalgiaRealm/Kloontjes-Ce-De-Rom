
/* ==== FUN_15d0_108e @ 15d0:108e ==== 
 * signature: int __stdcall16far FUN_15d0_108e(long param_1, undefined4 param_2)
 * body: 15d0:108e-15d0:1105
 */

int __stdcall16far FUN_15d0_108e(long param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  undefined4 uVar3;
  int local_c;
  
  local_c = 0;
  puVar2 = (undefined4 *)FUN_15d0_00b6(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10));
  if ((puVar2[4] != 0) && ((*(byte *)(puVar2 + 3) & 8) == 0)) {
    uVar3 = FUN_15d0_0472((uint)*puVar2,(int)((ulong)*puVar2 >> 0x10));
    puVar1 = (undefined2 *)((int)uVar3 + 4);
    local_c = (*(code *)*puVar1)();
    if ((local_c == 0) && (((int)param_1 != 2 || (param_1._2_2_ != 0)))) {
      puVar2[4] = 0;
    }
  }
  return local_c;
}


