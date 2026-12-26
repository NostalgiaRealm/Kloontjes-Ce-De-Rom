
/* ==== FUN_10008330 @ 10008330 ==== 
 * signature: undefined4 __stdcall FUN_10008330(int * param_1, undefined4 * param_2)
 * body: 10008330-10008383
 */

/* WARNING: Removing unreachable block (ram,0x10008362) */

undefined4 FUN_10008330(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10008390();
  puVar1 = FUN_100086b0(param_1,0xc,(undefined4 *)FUN_10008f10);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


