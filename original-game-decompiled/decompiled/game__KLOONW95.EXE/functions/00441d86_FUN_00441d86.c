
/* ==== FUN_00441d86 @ 00441d86 ==== 
 * signature: uint * __stdcall FUN_00441d86(int param_1, undefined4 param_2, WORD param_3)
 * body: 00441d86-00441f1e
 */

uint * FUN_00441d86(int param_1,undefined4 param_2,WORD param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  short local_6;
  
  if (DAT_0052e5f2 == '\0') {
    return (uint *)0x0;
  }
  uVar1 = FUN_004becee(0);
  puVar3 = (uint *)FUN_004a7cef(0x82);
  FUN_004becee(uVar1);
  if (puVar3 == (uint *)0x0) {
    sVar2 = -0x6c;
  }
  else {
    sVar2 = FUN_00441785(param_1,param_2);
    if (sVar2 != 0) goto LAB_00441df7;
    local_6 = *(short *)(param_1 + 0x2a);
    if (local_6 != 0) {
      *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf7;
      *(undefined2 *)(param_1 + 0x2a) = 0;
    }
  }
  if (sVar2 == 0) {
    *(undefined4 *)(*puVar3 + 2) = param_2;
    *(undefined2 *)*puVar3 = 1;
    *(short *)(*puVar3 + 0x3e) = local_6;
    uVar4 = FUN_0040edec(local_6);
    *(char *)(*puVar3 + 0x5e) = (char)uVar4;
    FUN_0040e80d((int *)puVar3,0);
    FUN_0040e914((int *)puVar3,DAT_0053180e,(short *)(param_1 + 0x18),(short *)(param_1 + 0x18));
    FUN_0040eb42((int *)puVar3,param_3);
    puVar7 = (uint *)(param_1 + 0x20);
    FUN_0040ed72((int *)puVar3);
    uVar4 = FUN_0040eea4(local_6);
    *(undefined4 *)(*puVar3 + 0x22) = uVar4;
    if ((*(byte *)(param_1 + 0x21) & 8) != 0) {
      *(undefined1 *)(*puVar3 + 0xb) = 1;
      uVar4 = FUN_0040eee8(local_6);
      *(undefined4 *)(*puVar3 + 0xe) = uVar4;
      uVar5 = FUN_0040fc23(*puVar7,'\r',2);
      if (uVar5 == 1) {
        *(undefined4 *)(*puVar3 + 0xe) = 0xffffffff;
      }
      else if (uVar5 == 2) {
        uVar5 = *puVar7 >> 0x18;
        if (uVar5 == 0) {
          uVar5 = 10;
        }
        *(uint *)(*puVar3 + 0xe) = uVar5 * 1000;
      }
    }
    if ((*(byte *)puVar7 & 0x20) == 0) {
      FUN_0040f5da((int *)puVar3,'\0');
    }
    iVar6 = FUN_0040efce(local_6);
    *(short *)(*puVar3 + 0x58) = (short)((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2);
    DAT_0052e600 = 0;
    DAT_0052e61a = 0;
    return puVar3;
  }
LAB_00441df7:
  if (puVar3 != (uint *)0x0) {
    FUN_004a7e3a(puVar3);
  }
  if (local_6 != 0) {
    FUN_0040e6ae(local_6);
  }
  if ((*(byte *)(param_1 + 0xc) & 0x40) == 0) {
    DAT_0052e61a = 1;
  }
  DAT_0052e600 = sVar2;
  return (uint *)0x0;
}


