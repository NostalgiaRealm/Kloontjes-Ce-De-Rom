
/* ==== FUN_004fd96c @ 004fd96c ==== 
 * signature: undefined __stdcall FUN_004fd96c(undefined * param_1)
 * body: 004fd96c-004fdb31
 */

void FUN_004fd96c(undefined *param_1)

{
  ushort uVar1;
  HWND hWnd;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = **(int **)(param_1 + 0x82);
  hWnd = *(HWND *)(iVar2 + 0x10);
  uVar1 = *(ushort *)(iVar2 + 0x14);
  DAT_0052b24c = 1;
  DAT_0052b250 = hWnd;
  if (param_1[0x6e] != '\0') {
    FUN_004fe283((int)param_1);
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0042b23d((int)param_1);
  }
  iVar2 = FUN_004fee79((int)param_1,0,(HWND)0x0);
  if (iVar2 == 0) {
    *DAT_005373e4 = *(int *)(param_1 + 0x90);
  }
  else {
    *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  }
  if (param_1 == DAT_005360b0) {
    DAT_005360b0 = (undefined *)0x0;
  }
  RemovePropA(hWnd,(LPCSTR)(uint)DAT_005271bc);
  if (((byte)((ushort)*(undefined2 *)(param_1 + 6) >> 8) & 0xc0) == 0xc0) {
    FUN_004dc089(param_1);
  }
  else {
    FUN_004dc150(param_1);
  }
  SetWindowLongA(hWnd,0x1e,0);
  if ((uVar1 & 0x200) == 0) {
    DestroyWindow(hWnd);
  }
  else {
    SendMessageA(DAT_0053742c,0x221,(WPARAM)hWnd,0);
  }
  if (DAT_005365d0 == 0) {
    puVar3 = (undefined *)FUN_004fd7e9();
    FUN_004debdf(puVar3);
  }
  if (*(uint **)(param_1 + 0x72) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x72));
    *(undefined4 *)(param_1 + 0x72) = 0;
  }
  if (*(uint **)(param_1 + 0x76) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x76));
    *(undefined4 *)(param_1 + 0x76) = 0;
  }
  if (*(uint **)(param_1 + 0x7a) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x7a));
    *(undefined4 *)(param_1 + 0x7a) = 0;
  }
  if (param_1 == DAT_0052b22c) {
    DAT_0052b22c = (undefined *)0x0;
  }
  if (param_1 == DAT_0052b230) {
    DAT_0052b230 = (undefined *)0x0;
  }
  if (param_1 == DAT_0052b234) {
    DAT_0052b234 = (undefined *)0x0;
  }
  if (param_1 == DAT_0052b238) {
    DAT_0052b238 = (undefined *)0x0;
  }
  FUN_00457970((int)param_1);
  FUN_004a7e3a(*(uint **)(param_1 + 0x86));
  FUN_004a7e3a(*(uint **)(param_1 + 0x82));
  DAT_0052b24c = 0;
  DAT_0052b250 = (HWND)0x0;
  FUN_0043ee67();
  for (iVar2 = *DAT_005373e4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x90)) {
    if (*(char *)(iVar2 + 0x6e) != '\0') {
      FUN_004fdf01(iVar2);
    }
  }
  return;
}


