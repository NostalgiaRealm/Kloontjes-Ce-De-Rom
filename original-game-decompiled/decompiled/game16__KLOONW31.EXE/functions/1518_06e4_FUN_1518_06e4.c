
/* ==== FUN_1518_06e4 @ 1518:06e4 ==== 
 * signature: undefined2 __stdcall16far FUN_1518_06e4(undefined4 * param_1, undefined2 param_2)
 * body: 1518:06e4-1518:0736
 */

uint __stdcall16far FUN_1518_06e4(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int in_DX;
  
  piVar1 = (int *)FUN_1010_01b6(*param_1);
  if (in_DX != 0 || piVar1 != (int *)0x0) {
    if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
LAB_1518_070c:
      return (uint)piVar1 & 0xff00;
    }
    piVar1 = (int *)FUN_15c0_eda2((int *)CONCAT22(in_DX,piVar1));
    if ((char)piVar1 == '\0') {
      piVar1 = (int *)FUN_1390_009c(*param_1);
      if ((char)piVar1 != '\0') goto LAB_1518_070c;
    }
  }
  return CONCAT11((char)((uint)piVar1 >> 8),1);
}


