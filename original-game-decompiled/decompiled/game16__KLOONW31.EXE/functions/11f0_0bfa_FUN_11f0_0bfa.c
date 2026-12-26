
/* ==== FUN_11f0_0bfa @ 11f0:0bfa ==== 
 * signature: undefined2 * __stdcall16far FUN_11f0_0bfa(undefined2 * param_1, byte * param_2, undefined2 param_3)
 * body: 11f0:0bfa-11f0:0c7e
 */

undefined2 * __stdcall16far FUN_11f0_0bfa(undefined2 *param_1,byte *param_2,undefined2 param_3)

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
      puVar1 = (undefined4 *)FUN_11f0_0aee((undefined2 *)&local_6,param_2,param_3,iVar2);
      local_a = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_1 = (undefined2)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


