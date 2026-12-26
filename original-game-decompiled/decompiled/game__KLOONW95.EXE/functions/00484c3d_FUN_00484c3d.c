
/* ==== FUN_00484c3d @ 00484c3d ==== 
 * signature: undefined __stdcall FUN_00484c3d(void)
 * body: 00484c3d-00484ca3
 */

void FUN_00484c3d(void)

{
  undefined4 *puVar1;
  short sVar2;
  uint *puVar3;
  short sVar4;
  
  sVar4 = 0;
  sVar2 = *(short *)(*DAT_00534a6a + 8);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(sVar4 * 0x10 + 0x14 + *DAT_00534a6a);
      puVar3 = (uint *)*puVar1;
      *puVar1 = 0;
      if (*(char *)((int)puVar1 + 0xf) == '\0') {
        FUN_0049adbf((uint *)puVar1[2],*(short *)(puVar1 + 3));
      }
      sVar4 = sVar4 + 1;
      FUN_00502f5f(puVar3);
    } while (sVar4 < sVar2);
  }
  FUN_00502f5f(DAT_00534a6a);
  DAT_00534a6a = (uint *)0x0;
  return;
}


