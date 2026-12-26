
/* ==== FUN_10001af0 @ 10001af0 ==== 
 * signature: undefined4 __stdcall FUN_10001af0(int * param_1, undefined4 * param_2, int * param_3, int * param_4)
 * body: 10001af0-10001cd7
 */

undefined4 FUN_10001af0(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  char unaff_BL;
  undefined4 *puVar8;
  undefined4 unaff_EBP;
  code *unaff_ESI;
  uint uStack_214;
  undefined4 local_204;
  int local_200 [128];
  
  iVar4 = FUN_100087c0(param_3,(int *)&DAT_1001b458);
  if (iVar4 == 0) {
    return 0;
  }
  piVar5 = FUN_1000c040(param_1);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (param_4[0x43] != 0) {
    iVar4 = *param_1;
    (**(code **)(iVar4 + 0x14))(param_1,8,local_200,0x200);
    iVar4 = (**(code **)(iVar4 + 0x28))(param_1,0,&stack0xfffffdd8,s_UnderstoodReceptors_1001c024);
    if (iVar4 != 0) {
      return 0;
    }
    uVar6 = uStack_214 >> 4;
    uStack_214 = uVar6;
    if (uVar6 < 0x20) {
      uStack_214 = uVar6 + 1;
      local_200[uVar6 * 4] = -0x6a79d97e;
      local_200[uVar6 * 4 + 1] = 0x11cf7356;
      local_200[uVar6 * 4 + 2] = 0x8ca88;
      local_200[uVar6 * 4 + 3] = -0x3cf2e9f9;
    }
    uVar7 = FUN_10001a90(param_4[0x43],(int *)param_4[0x44],uStack_214,local_200);
    if ((char)uVar7 == '\0') {
      return 0;
    }
  }
  iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,3,&local_204,4);
  if (iVar4 != 0) {
    local_204 = 0;
  }
  if (*param_4 != 0) {
    bVar2 = false;
    iVar4 = *param_4;
    piVar5 = param_4 + 1;
    do {
      if (iVar4 == 0) goto LAB_10001c39;
      iVar3 = *piVar5;
      iVar4 = iVar4 + -1;
      piVar5 = (int *)((int)piVar5 + 2);
    } while ((short)iVar3 != (short)local_204);
  }
  bVar2 = true;
LAB_10001c39:
  if (bVar2) {
    puVar1 = (undefined4 *)param_4[0x42];
    param_4[0x41] = param_4[0x41] + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = *param_2;
      puVar1[2] = param_2[1];
      puVar1[3] = param_2[2];
      iVar4 = *param_1;
      puVar1[4] = param_2[3];
      *(short *)(puVar1 + 5) = (short)local_204;
      iVar4 = (**(code **)(iVar4 + 0x14))(param_1,6,&local_204,1);
      if (iVar4 != 0) {
        unaff_BL = '\0';
      }
      puVar8 = puVar1 + 6;
      *(ushort *)((int)puVar1 + 0x16) = (ushort)(unaff_BL != '\0');
      *(undefined1 *)puVar8 = 0;
      iVar4 = (*unaff_ESI)(unaff_EBP,9,puVar8,0x40,&DAT_1001c000);
      if (iVar4 != 0) {
        *(undefined1 *)puVar8 = 0;
      }
      param_4[0x42] = param_4[0x42] + 0x58;
    }
  }
  return 0;
}


