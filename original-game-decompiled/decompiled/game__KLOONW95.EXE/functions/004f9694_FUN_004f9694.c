
/* ==== FUN_004f9694 @ 004f9694 ==== 
 * signature: undefined __stdcall FUN_004f9694(short param_1, short param_2, undefined4 param_3)
 * body: 004f9694-004f983f
 */

void FUN_004f9694(short param_1,short param_2,undefined4 param_3)

{
  short sVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined2 local_2c;
  byte bStack_2a;
  short local_28;
  byte local_1e;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined *local_14;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  bool local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar5 = FUN_0041701e(param_3);
  if (((iVar5 != 0) && (cVar3 = FUN_004bdc0c((short)*(char *)(iVar5 + 0xe)), cVar3 != '\0')) &&
     (puVar2 = *(uint **)(iVar5 + 0x10), puVar2 != (uint *)0x0)) {
    if ((param_2 != 8) && (uVar6 = FUN_004f9487(1), (char)uVar6 == '\0')) {
      return;
    }
    _local_5 = CONCAT31(uStack_4,*(char *)(iVar5 + 0x1b) == '\x01');
    if (((*(char *)(iVar5 + 0x1b) == '\x03') && (param_2 != 8)) &&
       (*(short *)(*puVar2 + 0x20) == *(short *)(*puVar2 + 0x22))) {
      local_8 = *(short *)(iVar5 + 0x2c) - *(short *)(iVar5 + 0x28);
      FUN_004f24fc(0,&local_2c,&local_e,&local_c,(int *)puVar2);
      iVar7 = FUN_004ac9b2();
      local_1e = *(byte *)(iVar7 + 0x46);
      iVar7 = FUN_004ac9b2();
      sVar1 = *(short *)(iVar7 + 0x44);
      iVar7 = FUN_004ac9b2();
      _local_1c = CONCAT22(uStack_1a,*(undefined2 *)(iVar7 + 0x4a));
      FUN_004d898d((short)_local_2c);
      FUN_004d89de(local_28);
      FUN_004d8960((ushort)bStack_2a);
      sVar4 = FUN_004d886e();
      local_8 = local_8 - (sVar4 + 6);
      local_a = FUN_004d9771(**(int **)(*puVar2 + 0x3e),0,*(ushort *)(*puVar2 + 0x3c));
      FUN_004d898d(sVar1);
      FUN_004d89de((short)_local_1c);
      FUN_004d8960((ushort)local_1e);
      if (local_8 < local_a) {
        return;
      }
    }
    FUN_004eeedf((char)_local_5,(int *)puVar2);
    if (DAT_0052e5f3 != '\0') {
      FUN_004dc5bc(&local_14);
      FUN_004debdf(*(undefined **)(*puVar2 + 0x52));
      FUN_004de30f((uint *)(iVar5 + 0x1e));
    }
    uVar6 = FUN_004ece9d(param_1,param_2,puVar2,(int *)0x0,0);
    if (DAT_0052e5f3 != '\0') {
      FUN_00434df9();
      FUN_004debdf(local_14);
    }
    if ((local_5 != false) && (FUN_004eeedf('\0',(int *)puVar2), (char)uVar6 != '\0')) {
      *(short *)(iVar5 + 0x24) = ((short *)*puVar2)[4] - *(short *)*puVar2;
      FUN_004fad75((undefined4 *)0x0);
    }
  }
  return;
}


