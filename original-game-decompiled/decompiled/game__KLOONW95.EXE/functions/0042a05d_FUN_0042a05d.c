
/* ==== FUN_0042a05d @ 0042a05d ==== 
 * signature: undefined __stdcall FUN_0042a05d(uint * param_1)
 * body: 0042a05d-0042a145
 */

void FUN_0042a05d(uint *param_1)

{
  HDC hdc;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar3 = (uint *)*DAT_005373fc;
  if (param_1 == (uint *)*DAT_005373fc) {
    *DAT_005373fc = *(int *)(*param_1 + 0x1e);
  }
  else {
    do {
      puVar2 = puVar3;
      if (puVar2 == (uint *)0x0) goto LAB_0042a09c;
      puVar3 = *(uint **)(*puVar2 + 0x1e);
    } while (param_1 != *(uint **)(*puVar2 + 0x1e));
    *(undefined4 *)(*puVar2 + 0x1e) = *(undefined4 *)(*param_1 + 0x1e);
  }
LAB_0042a09c:
  if (*(short *)*param_1 < 0) {
    hdc = *(HDC *)((short *)*param_1 + 0x1d);
    if (hdc != (HDC)0x0) {
      DeleteDC(hdc);
      FUN_004d9efc((int)hdc);
    }
    *(undefined4 *)(*param_1 + 0x3a) = 0;
  }
  if (*(uint **)(*param_1 + 0x16) != (uint *)0x0) {
    FUN_0042a1da(*(uint **)(*param_1 + 0x16));
  }
  if (*(uint **)(*param_1 + 6) != (uint *)0x0) {
    FUN_004a7e3a(*(uint **)(*param_1 + 6));
  }
  iVar1 = *(int *)(*param_1 + 0xc);
  while (iVar1 != 0) {
    FUN_004dc340(*(int *)(**(int **)(*param_1 + 0xc) + 4));
    iVar1 = *(int *)(*param_1 + 0xc);
  }
  iVar1 = *(int *)(*param_1 + 0x10);
  while (iVar1 != 0) {
    FUN_004dc2f8(*(int *)(**(int **)(*param_1 + 0x10) + 4));
    iVar1 = *(int *)(*param_1 + 0x10);
  }
  if (*(uint **)(*param_1 + 0x32) != (uint *)0x0) {
    FUN_004a7e3a(*(uint **)(*param_1 + 0x32));
  }
  if (*(uint **)(*param_1 + 0x36) != (uint *)0x0) {
    FUN_004a7e3a(*(uint **)(*param_1 + 0x36));
  }
  FUN_004a7e3a(param_1);
  return;
}


