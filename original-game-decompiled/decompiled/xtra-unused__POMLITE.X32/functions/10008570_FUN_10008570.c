
/* ==== FUN_10008570 @ 10008570 ==== 
 * signature: undefined4 __stdcall FUN_10008570(int * param_1, undefined4 * param_2)
 * body: 10008570-100085c3
 */

/* WARNING: Removing unreachable block (ram,0x100085a2) */

undefined4 FUN_10008570(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100085d0();
  puVar1 = FUN_100086b0(param_1,0xc,(undefined4 *)FUN_10008650);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


