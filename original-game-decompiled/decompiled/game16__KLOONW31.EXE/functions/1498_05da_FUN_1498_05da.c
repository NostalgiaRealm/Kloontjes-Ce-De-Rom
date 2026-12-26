
/* ==== FUN_1498_05da @ 1498:05da ==== 
 * signature: undefined2 * __stdcall16far FUN_1498_05da(undefined2 * param_1)
 * body: 1498:05da-1498:0655
 */

undefined2 * __stdcall16far FUN_1498_05da(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0024(&local_6,0);
  local_a = *puVar1;
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    do {
      puVar1 = FUN_1188_0476(&local_6,iVar2);
      local_a = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_1 = (undefined2)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


