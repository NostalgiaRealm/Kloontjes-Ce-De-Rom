
/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined4 __stdcall FUN_10007470(int * param_1, undefined4 * param_2)
 * body: 10007470-100074c3
 */

/* WARNING: Removing unreachable block (ram,0x100074a2) */

undefined4 FUN_10007470(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100074e0();
  puVar1 = thunk_FUN_10002130(param_1,0xc,(undefined4 *)thunk_FUN_10007530);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


