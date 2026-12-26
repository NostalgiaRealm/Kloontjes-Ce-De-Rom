
/* ==== FUN_004c3ace @ 004c3ace ==== 
 * signature: HBITMAP __stdcall FUN_004c3ace(ushort param_1, undefined4 * param_2, short * param_3, int param_4)
 * body: 004c3ace-004c3bce
 */

HBITMAP FUN_004c3ace(ushort param_1,undefined4 *param_2,short *param_3,int param_4)

{
  HBITMAP pHVar1;
  int iVar2;
  undefined4 local_8;
  
  if (((param_1 & 0x10) == 0) || (0 < *(short *)(param_2 + 1))) {
    iVar2 = 1;
    local_8 = *(undefined4 *)(*DAT_0052add0 + 0x2a);
    FUN_004c2ef8((void *)*DAT_0052add0,param_2,1,param_4);
    param_2 = (undefined4 *)*DAT_0052add0;
  }
  else {
    iVar2 = 0;
  }
  if ((param_1 & 2) == 0) {
    DAT_0052a400 = 0;
  }
  else {
    FUN_004c311a(param_2,param_3,*(ushort *)((int)param_2 + 0x32) & 0x10,iVar2,param_4);
    if ((*(byte *)((int)param_2 + 0x33) & 2) != 0) {
      param_1 = param_1 & 0xfffe;
    }
  }
  if ((param_1 & 1) != 0) {
    if (*(short *)(param_2 + 8) < 9) {
      *(byte *)((int)param_2 + 0x33) = *(byte *)((int)param_2 + 0x33) | 1;
      FUN_004c304a((int)param_2,1);
    }
    param_2[0x14] = *(undefined4 *)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x50);
  }
  if (((DAT_005367e8 != 0) && (DAT_0052a2c8 == 0)) && (*(short *)(DAT_0052a404 + 0xe) == 1)) {
    param_1 = param_1 | 4;
  }
  pHVar1 = (HBITMAP)0x0;
  if ((param_1 & 4) != 0) {
    pHVar1 = FUN_004c3795((int)param_2,param_1,0,0);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(*DAT_0052add0 + 0x2a) = local_8;
  }
  return pHVar1;
}


