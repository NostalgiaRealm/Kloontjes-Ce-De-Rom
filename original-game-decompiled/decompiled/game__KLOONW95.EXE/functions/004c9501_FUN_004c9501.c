
/* ==== FUN_004c9501 @ 004c9501 ==== 
 * signature: undefined4 __stdcall FUN_004c9501(int * param_1)
 * body: 004c9501-004c951c
 */

undefined4 FUN_004c9501(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *param_1;
  if ((*(short *)(iVar1 + 0xe) == -0x4000) && ((*(byte *)(iVar1 + 0x32) & 0x20) != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x48);
  }
  return uVar2;
}


