
/* ==== FUN_1450_1aa8 @ 1450:1aa8 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_1aa8(undefined4 param_1)
 * body: 1450:1aa8-1450:1af2;1450:1af4-1450:1b3d
 */

undefined4 __stdcall16far FUN_1450_1aa8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar3 = 0;
  local_4 = 0;
  if ((*(int *)(iVar2 + 8) == 0) && (*(int *)(iVar2 + 10) == 0)) goto LAB_1450_1b33;
  uVar1 = *(uint *)(iVar2 + 4);
  if (*(int *)(iVar2 + 6) == 0) {
    if (uVar1 < 0x24c) {
      if (uVar1 < 0x249) {
        if ((uVar1 < 0x241) || (2 < uVar1 - 0x241)) goto LAB_1450_1ae6;
LAB_1450_1afe:
        FUN_1058_0774((long *)*(undefined4 *)(iVar2 + 8));
      }
      else {
        FUN_1480_0442(*(long *)(iVar2 + 8));
      }
    }
    else {
      if (uVar1 != 0x24c) {
        if (uVar1 == 0x2aa) goto LAB_1450_1afe;
        goto LAB_1450_1ae6;
      }
      FUN_15d8_923a();
    }
  }
  else {
LAB_1450_1ae6:
    iVar3 = 0xbbc;
    local_4 = -0x7ffc;
  }
  if (local_4 == 0 && iVar3 == 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
  }
LAB_1450_1b33:
  return CONCAT22(local_4,iVar3);
}


