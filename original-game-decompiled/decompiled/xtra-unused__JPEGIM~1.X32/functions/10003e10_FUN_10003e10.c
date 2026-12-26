
/* ==== FUN_10003e10 @ 10003e10 ==== 
 * signature: undefined4 __cdecl FUN_10003e10(int * param_1)
 * body: 10003e10-10003ec2
 */

uint __cdecl FUN_10003e10(int *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  
  puVar4 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar4;
  iVar7 = puVar4[1];
  if (iVar7 == 0) {
    uVar5 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar4;
    iVar7 = puVar4[1];
  }
  iVar7 = iVar7 + -1;
  bVar2 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  if (iVar7 == 0) {
    uVar5 = (*(code *)puVar4[3])(param_1);
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)*puVar4;
    iVar7 = puVar4[1];
  }
  bVar3 = *pbVar8;
  *(undefined4 *)(*param_1 + 0x14) = 0x58;
  iVar1 = (uint)bVar2 * 0x100 + (uint)bVar3;
  *(int *)(*param_1 + 0x18) = param_1[0x60];
  *(int *)(*param_1 + 0x1c) = iVar1;
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar4 = pbVar8 + 1;
  puVar4[1] = iVar7 + -1;
  uVar6 = (**(code **)(param_1[6] + 0x10))(param_1,iVar1 + -2);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


