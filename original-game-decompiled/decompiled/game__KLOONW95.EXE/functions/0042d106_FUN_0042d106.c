
/* ==== FUN_0042d106 @ 0042d106 ==== 
 * signature: undefined __stdcall FUN_0042d106(int param_1)
 * body: 0042d106-0042d233
 */

void FUN_0042d106(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042c33c(param_1);
  }
  else {
    local_8 = 0;
    do {
      sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar2;
      if (*(short *)(param_1 + 0x3c) < sVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar3;
      cVar1 = *(char *)(param_1 + 0x10);
      local_6 = *(short *)(param_1 + 0x28);
      sVar2 = *(short *)(param_1 + 0x42);
      sVar5 = *(short *)(param_1 + 0x44);
      sVar4 = *(short *)(param_1 + 0x2c);
      if (cVar1 == '\x01') {
        sVar2 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
        local_6 = local_6 + *(short *)(param_1 + 0x4e);
      }
      else if (cVar1 == '\x02') {
        local_6 = (short)*(undefined4 *)(param_1 + 0x30) - *(short *)(param_1 + 0x46);
        sVar2 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
      }
      else if (cVar1 == '\x03') {
        sVar4 = sVar4 + *(short *)(param_1 + 0x50);
        sVar5 = sVar3 - *(short *)(param_1 + 0x50);
      }
      else if (cVar1 == '\x04') {
        sVar4 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
        sVar5 = sVar3 - *(short *)(param_1 + 0x50);
      }
      if ((0 < sVar2) && (0 < sVar5)) {
        FUN_0042be8e(param_1,(int)local_6,(int)sVar4,(int)sVar2,(int)sVar5,(int)local_6,(int)sVar4,
                     0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(param_1 + 0x40));
  }
  return;
}


