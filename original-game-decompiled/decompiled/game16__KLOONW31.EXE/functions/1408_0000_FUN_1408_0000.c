
/* ==== FUN_1408_0000 @ 1408:0000 ==== 
 * signature: int * __stdcall16far FUN_1408_0000(int * param_1, undefined2 param_2)
 * body: 1408:0000-1408:001a;1408:007c-1408:00a4;1408:00a6-1408:00be;1408:00c0-1408:00ce;1408:00d0-1408:017a;1408:017c-1408:019a;1408:019c-1408:01bd
 */

int * __stdcall16far FUN_1408_0000(int *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 in_DX;
  int *piVar2;
  
                    /* Segment:    130
                       Offset:     0015d600
                       Length:     01bd
                       Min Alloc:  01be
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  switch(param_1[4]) {
  case 0:
    piVar1 = (int *)FUN_15c8_ac6e((int *)CONCAT22(param_2,param_1));
    break;
  case 1:
    piVar2 = (int *)FUN_15c8_af06((undefined4 *)param_1,param_2);
    goto LAB_1408_0097;
  case 2:
    piVar1 = (int *)FUN_15c8_afa6((undefined4 *)param_1,param_2);
    break;
  case 3:
    piVar1 = (int *)FUN_15c8_a634((long *)*(long **)(param_1 + 5),
                                  (int)((ulong)*(long **)(param_1 + 5) >> 0x10),
                                  (int *)CONCAT22(param_2,param_1));
    break;
  case 4:
    piVar1 = (int *)FUN_15c8_a7a8((long *)*(long **)(param_1 + 5),
                                  (int)((ulong)*(long **)(param_1 + 5) >> 0x10),
                                  (undefined4 *)CONCAT22(param_2,param_1));
    break;
  default:
    piVar1 = FUN_1050_1856((int *)CONCAT22(param_2,param_1));
    break;
  case 10:
    piVar1 = (int *)FUN_1040_074c((int *)CONCAT22(param_2,param_1));
    break;
  case 0xb:
    piVar1 = (int *)FUN_15c8_a99e(param_1,param_2);
    break;
  case 0xc:
    piVar2 = (int *)FUN_1080_08cc(0x10,(undefined4 *)param_1,param_2);
    piVar1 = (int *)piVar2;
    break;
  case 0xd:
    piVar1 = (int *)FUN_15c8_aaaa((int)param_1,param_2);
    break;
  case 0xe:
    piVar1 = (int *)FUN_15c8_aae8((int *)CONCAT22(param_2,param_1));
    break;
  case 0xf:
    piVar1 = (int *)FUN_15c8_a39c(param_1,param_2);
    break;
  case 0x10:
    piVar1 = (int *)FUN_15c8_aafc((int *)CONCAT22(param_2,param_1));
    break;
  case 0x11:
    piVar1 = (int *)FUN_15c8_a272((undefined4 *)param_1,param_2);
    break;
  case 0x15:
    piVar1 = (int *)FUN_15c8_a94c((undefined4 *)param_1,param_2);
    break;
  case 0x16:
    piVar1 = (int *)FUN_15c8_a8e6((undefined4 *)param_1,param_2);
    return piVar1;
  case 0x18:
    piVar1 = (int *)FUN_15c8_ab98((undefined4 *)param_1,param_2);
    return piVar1;
  case 0x19:
    piVar1 = (int *)FUN_15c8_a600((undefined4 *)param_1,param_2);
    return piVar1;
  case 0x1a:
    piVar1 = (int *)FUN_15c8_aa52((undefined4 *)CONCAT22(param_2,param_1));
    return piVar1;
  case 0x25:
    piVar1 = FUN_1050_1856((int *)CONCAT22(param_2,param_1));
    if (*(long *)(param_1 + 0xd) != -0x7ffbf82b) {
      return piVar1;
    }
    piVar1 = (int *)FUN_15c8_b13c((int *)CONCAT22(param_2,param_1));
    piVar2 = (int *)CONCAT22(in_DX,piVar1);
    goto LAB_1408_0097;
  case 0x26:
    piVar1 = FUN_1050_1856((int *)CONCAT22(param_2,param_1));
    if (*(long *)(param_1 + 0xd) != -0x7ffbf821) {
      return piVar1;
    }
    piVar1 = (int *)FUN_15c8_b1aa((undefined4 *)param_1,param_2);
    piVar2 = (int *)CONCAT22(in_DX,piVar1);
    goto LAB_1408_0097;
  case 0x2d:
    piVar2 = (int *)FUN_15c8_b1e6((undefined4 *)param_1,param_2);
LAB_1408_0097:
    piVar1 = (int *)piVar2;
    param_1[0xd] = (int)piVar1;
    param_1[0xe] = (int)((ulong)piVar2 >> 0x10);
    break;
  case 0x2e:
    piVar1 = (int *)FUN_15c8_b20a((undefined4 *)param_1,param_2);
    return piVar1;
  case 0x2f:
    piVar2 = (int *)FUN_15c8_b254((int)param_1,param_2);
    piVar1 = (int *)piVar2;
  }
  return piVar1;
}


