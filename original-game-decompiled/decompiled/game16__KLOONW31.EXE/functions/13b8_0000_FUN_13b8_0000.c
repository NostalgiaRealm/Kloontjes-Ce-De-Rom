
/* ==== FUN_13b8_0000 @ 13b8:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_13b8_0000(undefined4 * param_1, int param_2)
 * body: 13b8:0000-13b8:002d;13b8:0098-13b8:00e2;13b8:00e4-13b8:00fc;13b8:00fe-13b8:012a;13b8:012c-13b8:0144;13b8:0146-13b8:015e;13b8:0160-13b8:0196;13b8:0198-13b8:01b0;13b8:01b2-13b8:01ca;13b8:01cc-13b8:01e4;13b8:01e6-13b8:01fe;13b8:0200-13b8:0218;13b8:021a-13b8:0232;13b8:0234-13b8:024c;13b8:024e-13b8:0266;13b8:0268-13b8:0280;13b8:0282-13b8:029a;13b8:029c-13b8:02b4;13b8:02b6-13b8:02ce;13b8:02d0-13b8:02e8;13b8:02ea-13b8:0302;13b8:0304-13b8:0326;13b8:0328-13b8:0340;13b8:0342-13b8:035a;13b8:035c-13b8:03a0;13b8:03a2-13b8:03de;13b8:03e0-13b8:03f0
 */

long * __stdcall16far FUN_13b8_0000(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined2 in_BX;
  long *plVar2;
  
                    /* Segment:    120
                       Offset:     00157100
                       Length:     03f2
                       Min Alloc:  03f2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)((int)param_1 + 0x16) != 0x12) {
    FUN_15c0_61da(param_1,param_2);
  }
  uVar1 = *(uint *)((int)param_1 + 0x16);
  if (0x34 < uVar1) {
    return (long *)in_BX;
  }
  plVar2 = (long *)(uVar1 * 2);
  switch(uVar1) {
  case 0:
    FUN_15c0_68c6(param_1,param_2);
    return plVar2;
  case 1:
    FUN_15c0_68ea(param_1,param_2);
    return plVar2;
  default:
    goto switchD_13b8_0029_caseD_2;
  case 10:
    FUN_15c0_691a();
    return plVar2;
  case 0xb:
    FUN_15c0_75ac(param_1,param_2);
    return plVar2;
  case 0xc:
    FUN_15c0_7054((undefined4 *)CONCAT22(param_2,param_1));
    return plVar2;
  case 0xf:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_7382(param_1,param_2);
      return plVar2;
    }
    break;
  case 0x10:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6f84((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x11:
    FUN_15c0_744e();
    return plVar2;
  case 0x12:
    FUN_15c0_7452((int)param_1,param_2);
    return plVar2;
  case 0x13:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6fac((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x14:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6fd4((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x15:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_7016((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x16:
    FUN_15c0_74e4(param_1,param_2);
    return plVar2;
  case 0x17:
    FUN_15c0_691e((undefined4 *)CONCAT22(param_2,param_1));
    return plVar2;
  case 0x18:
    FUN_15c0_69bc(param_1,param_2);
    return plVar2;
  case 0x19:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6cfe((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x1a:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d14((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x1b:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d2a((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x1c:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d40((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x1d:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d56((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x1e:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d6c((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x1f:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d82((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x20:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6d98((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x21:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6dae((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x22:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6dc4((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x23:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6dda((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x24:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6df0((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x25:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6e06((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x26:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6e1c((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x27:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6e5e((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x28:
    FUN_15c0_6ea0((int)param_1,param_2);
    return plVar2;
  case 0x29:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6f0e((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x2a:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6c18((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x2b:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6c78((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x2c:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6f24((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x2d:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_6f54((int)param_1,param_2);
      return plVar2;
    }
    break;
  case 0x2e:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_703e((undefined4 *)CONCAT22(param_2,param_1));
      return plVar2;
    }
    break;
  case 0x2f:
    FUN_15c0_768e((int)param_1,param_2);
    return plVar2;
  case 0x30:
    FUN_15c0_7728((int)param_1,param_2);
    return plVar2;
  case 0x33:
    FUN_15c0_7790((int)param_1,param_2);
    return plVar2;
  case 0x34:
    plVar2 = (long *)(long *)*(undefined4 *)((int)param_1 + 0x1e);
    if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
      FUN_15c0_77e8((int)param_1,param_2);
      return plVar2;
    }
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
switchD_13b8_0029_caseD_2:
  return plVar2;
}


