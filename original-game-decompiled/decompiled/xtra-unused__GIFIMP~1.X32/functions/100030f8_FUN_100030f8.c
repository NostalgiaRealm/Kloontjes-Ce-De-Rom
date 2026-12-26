
/* ==== FUN_100030f8 @ 100030f8 ==== 
 * signature: undefined4 __cdecl FUN_100030f8(int param_1, int param_2)
 * body: 100030f8-100031ea
 */

undefined4 __cdecl FUN_100030f8(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  
  piVar1 = *(int **)(param_2 + 0x24);
  uVar5 = *(uint *)(param_2 + 0x17c);
  uVar3 = uVar5 & 7;
  if (uVar3 == 0) {
    uVar5 = uVar5 >> 3;
    goto LAB_10003142;
  }
  if (uVar3 != 2) {
    if (uVar3 == 4) {
      uVar5 = (uVar5 >> 3) + *(int *)(param_2 + 0x180);
      goto LAB_10003142;
    }
    if (uVar3 != 6) {
      uVar5 = (uVar5 >> 1) + *(int *)(param_2 + 0x188);
      goto LAB_10003142;
    }
  }
  uVar5 = (uVar5 >> 2) + *(int *)(param_2 + 0x184);
LAB_10003142:
  puVar4 = (undefined4 *)
           (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                     (param_1,*(undefined4 *)(param_2 + 0x178),uVar5,1,0);
  pbVar6 = (byte *)*puVar4;
  iVar7 = *(int *)(param_1 + 0x1c);
  pbVar8 = (byte *)**(undefined4 **)(param_2 + 0x18);
  do {
    if (iVar7 == 0) {
      *(int *)(param_2 + 0x17c) = *(int *)(param_2 + 0x17c) + 1;
      return 1;
    }
    bVar2 = *pbVar6;
    uVar5 = (uint)bVar2;
    pbVar6 = pbVar6 + 1;
    if (*(int *)(param_2 + 0x14) == 0) {
      *pbVar8 = *(byte *)(*piVar1 + uVar5);
      pbVar8[1] = *(byte *)(piVar1[1] + uVar5);
      pbVar8 = pbVar8 + 2;
      bVar2 = *(byte *)(piVar1[2] + uVar5);
LAB_100031d4:
      *pbVar8 = bVar2;
    }
    else {
      if (*(int *)(param_2 + 0x14) != 1) goto LAB_100031d4;
      *pbVar8 = *(byte *)(*piVar1 + uVar5);
      pbVar8[1] = *(byte *)(piVar1[1] + uVar5);
      pbVar8[2] = *(byte *)(piVar1[2] + uVar5);
      pbVar8 = pbVar8 + 3;
      if (*(char *)(param_2 + 0x155) == '\0') {
        *pbVar8 = 0xff;
      }
      else if (*(uint *)(param_2 + 0x158) == uVar5) {
        *pbVar8 = 0;
      }
      else {
        *pbVar8 = 0xff;
      }
    }
    pbVar8 = pbVar8 + 1;
    iVar7 = iVar7 + -1;
  } while( true );
}


