
/* ==== FUN_00438ebf @ 00438ebf ==== 
 * signature: undefined __stdcall FUN_00438ebf(int param_1, ushort param_2, char param_3, undefined4 param_4)
 * body: 00438ebf-00438f9a
 */

void FUN_00438ebf(int param_1,ushort param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  size_t sVar7;
  
  uVar3 = FUN_00417159(param_4);
  puVar4 = FUN_00491045(uVar3);
  iVar1 = (short)param_2 * 0x14 + 0x5522 + param_1;
  uVar2 = *(undefined1 *)(DAT_0052d490 + 0x7ee);
  if (param_3 != '\0') {
    FUN_00438b3b(param_1,param_2,param_3);
    puVar5 = (uint *)FUN_00491382();
    if (puVar5 != (uint *)0x0) {
      puVar6 = FUN_004f3b9e(param_4,param_2);
      if (puVar6 != (uint *)0x0) {
        if (puVar4 != (uint *)0x0) {
          puVar4 = (uint *)FUN_004914d7(puVar4);
          sVar7 = _strlen((char *)*puVar4);
          FUN_0049110f(puVar6,(void *)*puVar4,sVar7 + 1);
          FUN_00502f5f(puVar4);
        }
        FUN_004913c5(puVar5,puVar6);
        FUN_004913fb((int *)puVar6);
        *(uint **)(iVar1 + 0xc) = puVar5;
        *(undefined1 *)(DAT_0052d490 + 0x7ee) = 1;
        FUN_004f45b9(*(int **)(iVar1 + 0xc),0x1b,param_2);
        *(undefined1 *)(DAT_0052d490 + 0x7ee) = uVar2;
      }
    }
  }
  return;
}


