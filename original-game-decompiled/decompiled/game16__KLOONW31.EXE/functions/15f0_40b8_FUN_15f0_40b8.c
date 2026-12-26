
/* ==== FUN_15f0_40b8 @ 15f0:40b8 ==== 
 * signature: undefined __stdcall16far FUN_15f0_40b8(long * param_1, undefined4 * param_2)
 * body: 15f0:40b8-15f0:4196
 */

void __stdcall16far FUN_15f0_40b8(long *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  long lStack_c;
  uint local_8;
  uint *local_6;
  
  if (param_2 != (undefined4 *)0x0) {
    if (*(int *)0xbcc2 < 2) {
      FUN_14f0_013c();
      return;
    }
    uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    iVar1 = (int)*(undefined4 *)*(undefined4 *)0xbcb2 + *(int *)0xbcc2 * -8;
    puVar3 = FUN_15f0_3f16(*(undefined4 *)(iVar1 + *(int *)0xbcba + 8),
                           *(long *)(iVar1 + *(int *)0xbcba + 0xc),
                           (undefined4 *)CONCAT22(unaff_SS,local_20));
    local_18 = *puVar3;
    local_14 = ((undefined4 *)puVar3)[1];
    if (*(int *)0xbd42 == 0) {
      local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_8),'\x01',(uint)local_14,
                              (int *)*(undefined4 *)((int)*param_2 + 8));
      if (local_6 != (uint *)0x0) {
        local_10 = *(long *)local_6;
        lStack_c = *(long *)((uint *)local_6 + 2);
        if ((1 << ((byte)local_10 & 0x1f) & 0x262U) == 0) {
          if (local_10 == 2) {
            local_10 = 4;
          }
        }
        else {
          FUN_1068_033c((byte *)&local_10,unaff_SS);
        }
        *param_1 = local_10;
        ((long *)param_1)[1] = lStack_c;
      }
    }
  }
  return;
}


