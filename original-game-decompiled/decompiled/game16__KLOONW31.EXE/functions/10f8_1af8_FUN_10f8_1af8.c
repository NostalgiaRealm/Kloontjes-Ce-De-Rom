
/* ==== FUN_10f8_1af8 @ 10f8:1af8 ==== 
 * signature: undefined __stdcall16far FUN_10f8_1af8(long param_1, undefined1 * param_2, undefined2 param_3)
 * body: 10f8:1af8-10f8:1b7d
 */

/* WARNING: Removing unreachable block (ram,0x10f81b2a) */

void __stdcall16far FUN_10f8_1af8(long param_1,undefined1 *param_2,undefined2 param_3)

{
  long lVar1;
  int iVar2;
  int local_8;
  
  lVar1 = param_1 / 6;
  iVar2 = (int)lVar1;
  if (0 < lVar1) {
    local_8 = (int)((ulong)lVar1 >> 0x10) + -1 + (uint)(iVar2 != 0);
    do {
      do {
        FUN_1148_18e4(param_2,param_3);
        FUN_1148_18e4(param_2 + 2,param_3);
        FUN_1148_18e4(param_2 + 4,param_3);
        param_2 = param_2 + 6;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_8 = local_8 + -1;
    } while (-1 < local_8);
  }
  return;
}


