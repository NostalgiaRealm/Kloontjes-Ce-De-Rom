
/* ==== FUN_00488d63 @ 00488d63 ==== 
 * signature: undefined __stdcall FUN_00488d63(void)
 * body: 00488d63-00488e0c
 */

void FUN_00488d63(void)

{
  undefined4 *puVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  short local_14;
  
  sVar5 = 0;
  piVar3 = (int *)FUN_004f3e9f();
  FUN_004825cd(piVar3);
  FUN_004f3eab(0);
  sVar2 = *(short *)(*DAT_00534992 + 0xc);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(*DAT_00534992 + 0x14 + sVar5 * 0xc);
      iVar4 = puVar1[1];
      local_14 = (short)*puVar1;
      if ((((local_14 != -1) && (local_14 != 0x95)) && (iVar4 != 3)) && (iVar4 != -6)) {
        FUN_004825f0(iVar4,(uint *)puVar1[2]);
        iVar4 = *DAT_00534992 + sVar5 * 0xc;
        *(undefined4 *)(iVar4 + 0x18) = 2;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < sVar2);
  }
  FUN_00482f0c((int *)0x0);
  return;
}


