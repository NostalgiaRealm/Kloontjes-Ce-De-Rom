
/* ==== FUN_00416c8b @ 00416c8b ==== 
 * signature: undefined4 __stdcall FUN_00416c8b(undefined4 * param_1, short param_2)
 * body: 00416c8b-00416ceb
 */

undefined4 FUN_00416c8b(undefined4 *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)*param_1 + param_2 * 0x18;
  iVar2 = iVar1 + -4;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (*(char *)(iVar1 + 0x11) != '\0') {
    iVar1 = *(short *)(iVar1 + 8) * 0x168 + -0x154 + *DAT_0052a134;
    if (iVar1 != 0) {
      FUN_004b3266(iVar1);
      iVar2 = *(int *)*param_1 + -4 + param_2 * 0x18;
    }
    *(undefined1 *)(iVar2 + 0x15) = 0;
  }
  return uVar3;
}


