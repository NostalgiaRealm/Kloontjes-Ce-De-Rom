
/* ==== FUN_1600_0000 @ 1600:0000 ==== 
 * signature: uint * __stdcall16far FUN_1600_0000(int param_1, int param_2)
 * body: 1600:0000-1600:005a;1600:005c-1600:00c4;1600:00c6-1600:010e;1600:0110-1600:0126;1600:0128-1600:0149;1600:014c-1600:0176;1600:0178-1600:01d0
 */

uint * __stdcall16far FUN_1600_0000(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 local_16 [2];
  undefined4 local_e;
  undefined4 uStack_a;
  uint *local_6;
  uint *puStack_4;
  
                    /* Segment:    193
                       Offset:     00212a80
                       Length:     fd92
                       Min Alloc:  fd92
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar2 = (uint *)0x0;
  local_6 = (uint *)0x0;
  puStack_4 = (uint *)0x0;
  if ((param_1 == 1) && (param_2 == 0)) {
    puStack_4 = (uint *)*(undefined2 *)0x7894;
    local_6 = (uint *)*(uint *)0x7892;
    goto LAB_1600_01c5;
  }
  if ((param_1 == 2) && (param_2 == 0)) {
    local_6 = (uint *)0x789a;
    puStack_4 = (uint *)&UINT_1628_1620;
    goto LAB_1600_01c5;
  }
  if ((param_1 == 3) && (param_2 == 0)) {
    puStack_4 = (uint *)*(undefined2 *)0x7866;
    local_6 = (uint *)*(uint *)0x7864;
    goto LAB_1600_01c5;
  }
  if ((param_1 == 0x20) && (param_2 == 0)) {
LAB_1600_0067:
    local_6 = (uint *)0x1;
  }
  else {
    if ((param_1 == 7) && (param_2 == 0)) {
      uVar1 = (uint)*(byte *)((int)*(undefined4 *)0x4660 + 0x5f32);
      goto LAB_1600_008d;
    }
    if ((param_1 == 8) && (param_2 == 0)) {
      puVar5 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_16));
      local_e = *puVar5;
      uStack_a = ((undefined4 *)puVar5)[1];
      puVar6 = FUN_15f8_fe9c(&local_e,unaff_SS);
      puStack_4 = (uint *)((ulong)puVar6 >> 0x10);
      local_6 = (uint *)puVar6;
      goto LAB_1600_01c5;
    }
    if ((param_1 == 0x1f) && (param_2 == 0)) {
      puVar6 = (uint *)FUN_1600_1266(-4);
      puStack_4 = (uint *)((ulong)puVar6 >> 0x10);
      local_6 = (uint *)puVar6;
      goto LAB_1600_01c5;
    }
    if ((param_1 == 0xf) && (param_2 == 0)) {
      uVar1 = FUN_1030_0044((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
    }
    else {
      iVar3 = (int)DAT_1628_2592;
      uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      if ((param_1 == 0x10) && (param_2 == 0)) {
        uVar1 = (uint)*(byte *)(iVar3 + 0x7e3);
      }
      else {
        if ((param_1 != 0x11) || (param_2 != 0)) {
          if ((param_1 == 0x24) && (param_2 == 0)) goto LAB_1600_0067;
          if ((param_1 == 0x27) && (param_2 == 0)) {
            puVar2 = (uint *)*(uint *)0x4672;
          }
          else {
            if ((param_1 == 0x28) && (param_2 == 0)) {
              uVar1 = (uint)*(byte *)0x467a;
              goto LAB_1600_008d;
            }
            if ((param_1 == 0x29) && (param_2 == 0)) {
              puVar2 = (uint *)*(uint *)0x4656;
            }
            else {
              if ((param_1 == 0x3d) && (param_2 == 0)) {
                uVar1 = (uint)*(byte *)0x4646;
                goto LAB_1600_008d;
              }
              if ((param_1 == 0x44) && (param_2 == 0)) {
                puVar2 = (uint *)FUN_15f8_fede();
                return (uint *)CONCAT22(in_DX,puVar2);
              }
              if ((param_1 != 0x55) || (param_2 != 0)) goto LAB_1600_01c5;
              if (*(char *)(iVar3 + 0x808) == '\x01') {
                puVar2 = (uint *)0x1;
              }
            }
          }
          puStack_4 = (uint *)((int)puVar2 >> 0xf);
          local_6 = puVar2;
          goto LAB_1600_01c5;
        }
        uVar1 = (uint)*(byte *)(iVar3 + 0x7e2);
      }
    }
LAB_1600_008d:
    local_6 = (uint *)(uVar1 & 0xff);
  }
  puStack_4 = (uint *)0x0;
LAB_1600_01c5:
  return (uint *)CONCAT22(puStack_4,local_6);
}


