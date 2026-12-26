
/* ==== FUN_14f0_0000 @ 14f0:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_14f0_0000(undefined2 * param_1, undefined2 param_2)
 * body: 14f0:0000-14f0:0023;14f0:0036-14f0:003a;14f0:003c-14f0:0040;14f0:0042-14f0:0070;14f0:0072-14f0:0081
 */

undefined2 __stdcall16far FUN_14f0_0000(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
                    /* Segment:    159
                       Offset:     00172600
                       Length:     0b9e
                       Min Alloc:  0b9f
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_1[1] == 0) {
    switch(*param_1) {
    case 1:
      uVar1 = 0xe9;
      break;
    default:
      goto switchD_14f0_001f_caseD_2;
    case 3:
      return 0x1ec;
    case 4:
      return 0xf1;
    case 5:
      return 0x9d;
    case 6:
      uVar1 = (*(code *)*(undefined2 *)*(undefined2 **)**(undefined4 **)(param_1 + 2))
                        ((uint *)&switchD_1008:34ff::switchdataD_1628_14f0,
                         *(undefined4 *)(param_1 + 2));
      return uVar1;
    case 8:
      return 0x1eb;
    case 9:
      uVar1 = 0x159;
    }
  }
  else {
switchD_14f0_001f_caseD_2:
    uVar1 = 0x1e5;
  }
  return uVar1;
}


