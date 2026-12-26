
/* ==== FUN_15c8_b2c4 @ 15c8:b2c4 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_b2c4(long * param_1, long * param_2, long param_3, undefined4 param_4)
 * body: 15c8:b2c4-15c8:b36e;15c8:b370-15c8:b388
 */

undefined2 __stdcall16far FUN_15c8_b2c4(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e;
  long local_a;
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  local_6 = *(long *)(iVar2 + 0x10);
  if (local_6 < *(long *)(iVar2 + 0x14)) {
    do {
      piVar1 = (int *)*(undefined4 *)(iVar2 + 4);
      FUN_1120_0a98(8,(undefined2 *)CONCAT22(unaff_SS,&local_e),
                    (undefined2 *)
                    CONCAT22(((int *)piVar1)[1],(undefined2 *)((int)local_6 + *piVar1)));
      local_e = FUN_1148_1bb8(local_e);
      local_a = FUN_1148_1bb8(local_a);
      if (local_e == param_3) {
        *param_2 = local_6 + 8;
        *param_1 = local_a;
        return 0;
      }
      local_6 = local_6 + local_a + 8;
    } while (local_6 < *(long *)(iVar2 + 0x14));
  }
  *param_2 = -1;
  *param_1 = -1;
  return 0xffff;
}


