
/* ==== FUN_0044da3c @ 0044da3c ==== 
 * signature: undefined4 __stdcall FUN_0044da3c(undefined2 param_1)
 * body: 0044da3c-0044dae6
 */

undefined4 FUN_0044da3c(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x1c);
    break;
  case 2:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x18);
    break;
  case 3:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x14);
    break;
  case 4:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x10);
    break;
  case 5:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0xc);
    break;
  case 6:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 8);
    break;
  case 7:
    uVar1 = *(undefined4 *)*DAT_00527fcc;
    break;
  case 8:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 4);
    break;
  case 9:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x20);
    break;
  case 10:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x24);
    break;
  case 0xb:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x28);
    break;
  case 0xc:
    uVar1 = *(undefined4 *)(*DAT_00527fcc + 0x2c);
  }
  return uVar1;
}


