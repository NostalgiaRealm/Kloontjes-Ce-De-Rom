
/* ==== FUN_00416c29 @ 00416c29 ==== 
 * signature: undefined4 __stdcall FUN_00416c29(undefined4 * param_1, short param_2)
 * body: 00416c29-00416c8a
 */

undefined4 FUN_00416c29(undefined4 *param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)*param_1 + param_2 * 0x18;
  if (iVar2 != 4) {
    if (*(char *)(iVar2 + 0x11) != '\0') {
      return 0;
    }
    piVar1 = (int *)(*(short *)(iVar2 + 8) * 0x168 + -0x154 + *DAT_0052a134);
    if (piVar1 != (int *)0x0) {
      FUN_004b3230(piVar1);
      *(undefined1 *)(*(int *)*param_1 + 0x11 + param_2 * 0x18) = 1;
      return 0;
    }
  }
  return 0xffffffff;
}


