
/* ==== FUN_004dfe9e @ 004dfe9e ==== 
 * signature: uint * __stdcall FUN_004dfe9e(int param_1, short param_2)
 * body: 004dfe9e-004e003e
 */

uint * FUN_004dfe9e(int param_1,short param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  HMODULE hInstance;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *unaff_ESI;
  int *piVar6;
  UINT uID;
  byte *lpBuffer;
  int cchBufferMax;
  byte local_10c [256];
  int local_c;
  byte *local_8;
  
  *DAT_00537374 = 0;
  puVar2 = DAT_0052ae78;
  if ((((DAT_00535844 != (int *)0x0) && (param_2 == DAT_00535764)) && (param_1 == DAT_00535760)) &&
     ((*DAT_00535844 != 0xffff && (*DAT_00535844 != 0)))) {
    return unaff_ESI;
  }
  if (param_1 == 0x5041434b) {
    return unaff_ESI;
  }
  piVar6 = (int *)0x0;
  for (; DAT_0052ae78 != (undefined4 *)0x0; DAT_0052ae78 = (undefined4 *)*DAT_0052ae78) {
    piVar6 = (int *)FUN_004dfe45(param_1,param_2);
    if (piVar6 != (int *)0x0) {
      DAT_00535764 = param_2;
      DAT_00535760 = param_1;
      DAT_00535844 = piVar6;
      break;
    }
  }
  if (piVar6 != (int *)0x0) {
    DAT_0052ae78 = puVar2;
    return unaff_ESI;
  }
  uVar5 = 0;
  DAT_0052ae78 = puVar2;
  if ((param_1 == 0x49434f4e) && (local_c = FUN_00408f4b(param_2), local_c != 0)) {
    local_8 = (byte *)&local_c;
    uVar5 = 4;
  }
  if (((param_1 == 0x53545220) && (param_2 == -0x3ee0)) && (DAT_00537420 == 0xa03)) {
    cchBufferMax = 0x100;
    lpBuffer = local_10c + 1;
    uID = 0x202;
    hInstance = GetModuleHandleA(s_USER_EXE_0052ae7c);
    uVar3 = LoadStringA(hInstance,uID,(LPSTR)lpBuffer,cchBufferMax);
    local_10c[0] = (byte)uVar3;
    bVar1 = local_10c[uVar3 & 0xff];
    while (bVar1 == 0x20) {
      local_10c[0] = local_10c[0] - 1;
      bVar1 = local_10c[local_10c[0]];
    }
    if (local_10c[0] != 0) {
      local_8 = local_10c;
      uVar5 = local_10c[0] + 2;
    }
  }
  puVar4 = (uint *)0x0;
  if (uVar5 != 0) {
    puVar4 = FUN_004dfb1c();
    if (puVar4 == (uint *)0x0) goto LAB_004e0024;
    uVar3 = FUN_004a7e79(puVar4,uVar5);
    if ((char)uVar3 != '\0') {
      FUN_004a81cd(local_8,(void *)*puVar4,uVar5);
    }
  }
  if (puVar4 != (uint *)0x0) {
    return unaff_ESI;
  }
LAB_004e0024:
  if (*DAT_00537374 == 0) {
    *DAT_00537374 = -0xc0;
  }
  return unaff_ESI;
}


