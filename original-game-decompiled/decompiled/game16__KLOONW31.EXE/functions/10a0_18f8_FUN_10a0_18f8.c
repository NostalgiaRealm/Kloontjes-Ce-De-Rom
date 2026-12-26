
/* ==== FUN_10a0_18f8 @ 10a0:18f8 ==== 
 * signature: uint * __stdcall16far FUN_10a0_18f8(byte * param_1)
 * body: 10a0:18f8-10a0:1986
 */

uint * __stdcall16far FUN_10a0_18f8(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  uint *puVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0xff) {
    uVar3 = 0xffff;
    pbVar6 = (byte *)param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  puVar8 = FUN_1068_05e8(1,(long)(int)(uVar3 + 1));
  if (puVar8 != (uint *)0x0) {
    uVar1 = *puVar8;
    uVar2 = ((uint *)puVar8)[1];
    if (0 < (int)uVar3) {
      iVar5 = 1;
      do {
        pbVar6 = (byte *)param_1 + iVar5;
        iVar4 = uVar1 + iVar5;
        iVar5 = iVar5 + 1;
        *(byte *)(iVar4 + -1) = *pbVar6;
      } while (iVar5 <= (int)uVar3);
    }
    *(undefined1 *)(uVar1 + uVar3) = 0;
  }
  return puVar8;
}


