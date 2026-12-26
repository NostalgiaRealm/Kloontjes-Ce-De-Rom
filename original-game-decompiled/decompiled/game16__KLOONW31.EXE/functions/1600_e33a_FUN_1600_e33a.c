
/* ==== FUN_1600_e33a @ 1600:e33a ==== 
 * signature: undefined2 * __stdcall16far FUN_1600_e33a(undefined2 * param_1, undefined4 param_2, long * param_3, undefined2 param_4)
 * body: 1600:e33a-1600:e3c2
 */

undefined2 * __stdcall16far
FUN_1600_e33a(undefined2 *param_1,undefined4 param_2,long *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0024(&local_6,0);
  local_a = *puVar1;
  uVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    do {
      puVar1 = (undefined4 *)
               FUN_15c8_0ed2((undefined2 *)&local_6,(int)param_2,(int)((ulong)param_2 >> 0x10),
                             (long *)CONCAT22(param_4,param_3),uVar2);
      local_a = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_1 = (undefined2)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


