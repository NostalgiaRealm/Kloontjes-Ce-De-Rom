
/* ==== FUN_0045c452 @ 0045c452 ==== 
 * signature: undefined __stdcall FUN_0045c452(int param_1)
 * body: 0045c452-0045c59f
 */

void FUN_0045c452(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  uVar2 = FUN_0045c277(param_1);
  FUN_004eadc8(*(short *)(param_1 + 0x804));
  FUN_00502f6f((undefined4 *)(param_1 + 0x10));
  sVar3 = 1;
  FUN_0040a5a8((uint *)(param_1 + 0x1c));
  FUN_00459355((short *)(param_1 + 0x48));
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar1 = sVar3 * 0x18 + -4 + *(int *)*DAT_0052d490;
      if (*(char *)(iVar1 + 0x14) == '\0') {
        if (sVar3 == 1) {
          FUN_0045c404((undefined4 *)
                       (*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x148));
        }
        else {
          FUN_0045c420((undefined4 *)(*(short *)(iVar1 + 0xc) * 0x168 + *DAT_0052a134 + -0x148));
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  FUN_00502f6f((undefined4 *)(param_1 + 0x92));
  if (DAT_005317f8 != '\0') {
    FUN_004c000e();
    FUN_00502f6f((undefined4 *)(param_1 + 0x38));
  }
  FUN_00502f6f((undefined4 *)(param_1 + 0x30));
  FUN_00502f6f((undefined4 *)(param_1 + 0x34));
  FUN_00502f6f((undefined4 *)(param_1 + 0x40));
  FUN_0041511b(*(uint **)(param_1 + 0x66));
  *(undefined4 *)(param_1 + 0x66) = 0;
  FUN_00502f6f((undefined4 *)(param_1 + 0x3c));
  FUN_00502f6f((undefined4 *)(param_1 + 0xc));
  FUN_00502f6f((undefined4 *)(param_1 + 0x14));
  FUN_004c0345(param_1);
  FUN_0045c277(uVar2);
  FUN_0042e2ea();
  return;
}


