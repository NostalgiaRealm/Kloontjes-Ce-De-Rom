
/* ==== FUN_1050_0000 @ 1050:0000 ==== 
 * signature: undefined2 * __stdcall16far FUN_1050_0000(undefined2 * param_1, int param_2)
 * body: 1050:0000-1050:0081
 */

undefined2 * __stdcall16far FUN_1050_0000(undefined2 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
                    /* Segment:    11
                       Offset:     000eb300
                       Length:     1e3a
                       Min Alloc:  1e3b
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar1 = FUN_1010_0024(&local_6,0);
  local_a = *puVar1;
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    do {
      puVar1 = FUN_1130_08b8(&local_6,param_2,iVar2);
      local_a = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_1 = (undefined2)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


