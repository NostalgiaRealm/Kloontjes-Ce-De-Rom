
/* ==== FUN_10008180 @ 10008180 ==== 
 * signature: undefined4 __stdcall FUN_10008180(int * param_1, undefined4 * param_2)
 * body: 10008180-100081d3
 */

/* WARNING: Removing unreachable block (ram,0x100081b2) */

undefined4 FUN_10008180(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100081e0();
  puVar1 = FUN_100086b0(param_1,0xc,(undefined4 *)FUN_10008610);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


