
/* ==== FUN_10002950 @ 10002950 ==== 
 * signature: int __stdcall FUN_10002950(int param_1)
 * body: 10002950-10002b37
 */

int FUN_10002950(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  short sStack_4b;
  char cStack_49;
  undefined4 uVar4;
  short sVar5;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined **ppuStack_38;
  int *piStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 local_1c [20];
  int *piStack_8;
  
  puStack_28 = local_1c;
  piStack_34 = *(int **)(*(int *)(param_1 + 4) + 8);
  piStack_2c = (int *)&DAT_10008280;
  puStack_30 = &DAT_100081e0;
  ppuStack_38 = (undefined **)0x10002973;
  iVar1 = (**(code **)(*piStack_34 + 0xc))();
  if (iVar1 != 0) {
    return iVar1;
  }
  ppuStack_38 = &puStack_30;
  piStack_3c = piStack_8;
  uStack_40 = piStack_2c;
  iVar1 = (**(code **)(*piStack_2c + 0x28))();
  if (iVar1 != 0) {
    (**(code **)(*ppuStack_38 + 8))(ppuStack_38);
    return iVar1;
  }
  uVar4 = 2;
  uStack_4c = SUB41(piStack_3c,0);
  sStack_4b = (short)((uint)piStack_3c >> 8);
  cStack_49 = (char)((uint)piStack_3c >> 0x18);
  iVar1 = (**(code **)(*piStack_3c + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(iRam00000000 + 8))(0);
    (**(code **)(iRam00000000 + 8))(0);
    return iVar1;
  }
  piVar3 = &uStack_40;
  cStack_4e = (char)((uint)&piStack_2c >> 0x10);
  uStack_4d = (undefined1)((uint)&piStack_2c >> 0x18);
  piVar2 = (int *)0x0;
  iVar1 = (**(code **)(iRam00000000 + 0x14))(0,piVar3,0x12,(short)&piStack_2c);
  if (piStack_3c != (int *)0x12) {
    iVar1 = 1;
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
    return iVar1;
  }
  iVar1 = 0;
  if (cStack_4e == '\x01') {
LAB_10002a59:
    if ((cStack_4e != '\x02') && (cStack_4e != '\n')) goto LAB_10002a83;
  }
  else if (cStack_4e != '\x02') {
    if ((((cStack_4e != '\x03') && (cStack_4e != '\t')) && (cStack_4e != '\n')) &&
       (cStack_4e != '\v')) {
      iVar1 = 1;
    }
    goto LAB_10002a59;
  }
  if ((CONCAT11(uStack_4c,uStack_4d) != 0) || ((sStack_4b != 0 || (cStack_49 != '\0')))) {
    iVar1 = 1;
  }
LAB_10002a83:
  if ((cStack_4e == '\x01') || (cStack_4e == '\t')) {
    if ((sStack_4b < 0) || (0x100 < sStack_4b)) {
      iVar1 = 1;
    }
    if (cStack_49 != ' ') {
      iVar1 = 1;
    }
  }
  if (((((short)uVar4 < 1) || (0x2000 < (short)uVar4)) ||
      (sVar5 = (short)((uint)uVar4 >> 0x10), sVar5 < 1)) || (0x2000 < sVar5)) {
    iVar1 = 1;
  }
  if (((((char)uStack_40 != '\b') && (((char)uStack_40 != '\x10' || (uStack_40._1_1_ != '\x01'))))
      && (((char)uStack_40 != '\x18' || (uStack_40._1_1_ != '\0')))) &&
     (((char)uStack_40 != ' ' || (uStack_40._1_1_ != '\b')))) {
    iVar1 = 1;
  }
  (**(code **)(*piVar3 + 0x10))(piVar3);
  (**(code **)(*piVar2 + 8))(piVar2);
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}


