
/* ==== FUN_1608_096c @ 1608:096c ==== 
 * signature: undefined2 __cdecl16far FUN_1608_096c(undefined4 param_1, uint * param_2, undefined2 param_3)
 * body: 1608:096c-1608:09bc
 */

undefined2 __cdecl16far FUN_1608_096c(undefined4 param_1,uint *param_2,undefined2 param_3)

{
  uint uVar1;
  uint in_DX;
  undefined2 local_6;
  
  uVar1 = FUN_1008_1a72(*(uint *)((int)param_1 + 0x14));
  *param_2 = uVar1;
  param_2[1] = in_DX;
  local_6 = 0;
  if ((*param_2 == 0xffff) && (in_DX == 0xffff)) {
    local_6 = FUN_1600_475a();
  }
  return local_6;
}


