
/* ==== FUN_004bddec @ 004bddec ==== 
 * signature: int * __stdcall FUN_004bddec(short param_1)
 * body: 004bddec-004bde36
 */

int * FUN_004bddec(short param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00531796;
  if (8 < param_1) {
    piVar2 = DAT_00531744;
  }
  if (*(short *)(**(int **)(*piVar2 + 0x16) + 0x20) == param_1) {
    piVar2 = *(int **)(**(int **)(*piVar2 + 0x16) + 0x2a);
  }
  else {
    iVar1 = FUN_00416183(0xffff,0xff9b);
    piVar2 = FUN_004b835e(iVar1,param_1);
  }
  return piVar2;
}


